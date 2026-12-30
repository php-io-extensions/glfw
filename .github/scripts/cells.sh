#!/bin/bash
# macOS: builds the extension for each PHP given, loads it, and runs the suite on each, in one job:
#
#   EXTENSION=glfw bash .github/scripts/cells.sh "8.4:nts 8.4:zts 8.5:nts"
#
# A cell is <major.minor>:<nts|zts>. Each PHP is the Homebrew keg a user installs: php@<series>
# from Homebrew, php@<series>-zts from shivammathur/php. The Homebrew formulae the build and the
# suite need are the ones composer.json lists under extra.venusian.system.brew (build, test); the
# extensions the suite needs are its ext-* entries under require-dev, each installed from
# php-io-extensions/tap as a user gets it. A keg or formula that is already there is used as it
# is; a missing one is installed. Nothing but the extension under test is compiled here, and a
# module already in MODULES_DIR (restored from the workflow's cache) is not compiled again.
#
# The suite's PHP reads one ini folder made here and nothing else of the machine's, through
# PHPRC and PHP_INI_SCAN_DIR, so the PHP processes the suite starts load the same extensions.
# The suite opens windows in the session the runner is logged in to. The first PHP is also built
# with --enable-glfw-probes, the one build where tests/Probes run.
set -euo pipefail

CELLS="${1:?usage: cells.sh \"<major.minor>:<nts|zts> ...\"}"
EXTENSION="${EXTENSION:?EXTENSION names the extension under test, such as glfw}"

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
WORK="${RUNNER_TEMP:-$(mktemp -d)}/cells"
MODULES="${MODULES_DIR:-$WORK/modules}"
SUMMARY="${GITHUB_STEP_SUMMARY:-/dev/null}"
# A run of the suite that has not ended in this many seconds is hung: it is stopped, with its
# output so far, and does not hold the runner until the job's own limit.
SUITE_LIMIT=900

export PATH="/opt/homebrew/bin:$PATH"
export HOMEBREW_NO_INSTALL_CLEANUP=1 HOMEBREW_NO_ENV_HINTS=1 XDEBUG_MODE=off
PREFIX="$(brew --prefix)"
mkdir -p "$WORK" "$MODULES"

printf '| PHP | Build | Suite | Result |\n|---|---|---|---|\n' >> "$SUMMARY"

# build <series>-<ts> <keg bin folder> <module to write> [configure flags]
build() {
    local cell="$1" bin="$2" target="$3" tree
    shift 3
    tree="$WORK/tree-$cell-$(basename "$target" .so)"
    rm -rf "$tree"
    mkdir -p "$tree"
    rsync -a --exclude .git --exclude vendor "$ROOT/" "$tree/"
    if ! (cd "$tree" && "$bin/phpize" && ./configure "--enable-$EXTENSION" --with-php-config="$bin/php-config" "$@" \
        && make -j"$(sysctl -n hw.ncpu)") > "$tree.log" 2>&1; then
        tail -60 "$tree.log" >&2
        return 1
    fi
    mkdir -p "$(dirname "$target")"
    codesign --force --sign - "$tree/modules/$EXTENSION.so" || return 1
    cp "$tree/modules/$EXTENSION.so" "$target"
}

# pest <php> <ini folder> <module> [pest arguments]
# macOS has no timeout command; perl's alarm ends the PHP it becomes.
pest() {
    local php="$1" ini="$2" module="$3"
    shift 3
    echo "extension=$module" > "$ini/conf.d/30-$EXTENSION.ini"
    (cd "$ROOT" && PHPRC="$ini" PHP_INI_SCAN_DIR="$ini/conf.d" PHPGLFW_PROBE_EXT="$module" \
        perl -e 'alarm shift; exec @ARGV or die "cannot run $ARGV[0]: $!"' "$SUITE_LIMIT" \
        "$php" -d memory_limit=512M vendor/bin/pest --ci --colors=never "$@")
}

installed=""
provisioned=""
for cell in $CELLS; do
    series="${cell%%:*}"
    ts="${cell##*:}"
    [[ "$ts" == nts || "$ts" == zts ]] || { echo "$cell: the part after the colon is nts or zts" >&2; exit 1; }
    keg="php@$series"
    suffix=""
    if [[ "$ts" == zts ]]; then
        keg="php@$series-zts"
        suffix="-zts"
    fi
    bin="$PREFIX/opt/$keg/bin"

    echo "::group::PHP $series $ts"
    if [[ ! -x "$bin/php" ]]; then
        if [[ "$ts" == zts ]]; then
            brew install --quiet "shivammathur/php/$keg"
        else
            brew install --quiet "$keg"
        fi
    fi

    # A cell that got another PHP would pass while testing nothing it claims to.
    PHP_SERIES="$series" PHP_TS="$ts" "$bin/php" -n -r '
        $ts = PHP_ZTS ? "zts" : "nts";
        if (PHP_MAJOR_VERSION.".".PHP_MINOR_VERSION !== getenv("PHP_SERIES") || $ts !== getenv("PHP_TS")) {
            fwrite(STDERR, "Expected PHP ".getenv("PHP_SERIES")." ".getenv("PHP_TS").", got ".PHP_VERSION." ".$ts.PHP_EOL);
            exit(1);
        }
        echo "PHP ", PHP_VERSION, " ", $ts, PHP_EOL;'

    if [[ -z "$provisioned" ]]; then
        while IFS= read -r formula; do
            [[ -n "$formula" ]] || continue
            [[ -d "$PREFIX/opt/$formula" ]] || brew install --quiet "$formula" < /dev/null
        done < <(cd "$ROOT" && "$bin/php" -n -r '
            $composer = json_decode(file_get_contents("composer.json"), true, 512, JSON_THROW_ON_ERROR);
            $system = $composer["extra"]["venusian"]["system"]["brew"] ?? [];
            echo implode(PHP_EOL, array_merge(["pkgconf"], $system["build"] ?? [], $system["test"] ?? [])), PHP_EOL;')
        provisioned=yes
    fi

    built="$MODULES/$series-$ts/$EXTENSION.so"
    started=$SECONDS
    if [[ -f "$built" ]]; then
        build_note="cached"
    else
        build "$series-$ts" "$bin" "$built" || { echo "The build failed for PHP $series $ts" >&2; exit 1; }
        build_note="$((SECONDS - started)) s"
    fi

    # This cell's ini folder: an empty php.ini, then the suite's extensions from the tap and the module built here.
    ini="$WORK/ini-$series-$ts"
    rm -rf "$ini"
    mkdir -p "$ini/conf.d"
    : > "$ini/php.ini"
    while IFS= read -r name; do
        [[ -n "$name" ]] || continue
        formula="php$series$suffix-${name//_/-}"
        module="$PREFIX/opt/$formula/$name.so"
        if [[ ! -f "$module" ]]; then
            brew install --quiet "php-io-extensions/tap/$formula" < /dev/null
        fi
        [[ -f "$module" ]] || { echo "$formula installed no $name.so at $module" >&2; exit 1; }
        echo "extension=$module" >> "$ini/conf.d/20-$name.ini"
    done < <(cd "$ROOT" && "$bin/php" -n -r '
        $composer = json_decode(file_get_contents("composer.json"), true, 512, JSON_THROW_ON_ERROR);
        foreach (array_keys($composer["require-dev"] ?? []) as $package) {
            if (str_starts_with($package, "ext-")) {
                echo substr($package, 4), PHP_EOL;
            }
        }')

    info="$("$bin/php" -n -d "extension=$built" --ri "$EXTENSION")"
    sed -n '1,4p' <<< "$info"

    # Composer resolves the suite once, on the first PHP; every later PHP checks it can run it.
    command -v composer > /dev/null || brew install --quiet composer
    if [[ -z "$installed" ]]; then
        (cd "$ROOT" && "$bin/php" -n "$(command -v composer)" install --no-interaction --no-progress)
    else
        (cd "$ROOT" && "$bin/php" -n "$(command -v composer)" check-platform-reqs --no-interaction --quiet)
    fi

    started=$SECONDS
    result=passed
    pest "$bin/php" "$ini" "$built" || result="the suite failed"

    # tests/Probes show each kept refusal's crash with its check off, which only a probe build
    # allows: the first PHP of the job is built that way as well.
    if [[ "$result" == passed && -z "$installed" ]]; then
        probes="$MODULES/$series-$ts/$EXTENSION-probes.so"
        if [[ ! -f "$probes" ]]; then
            build "$series-$ts" "$bin" "$probes" "--enable-$EXTENSION-probes" \
                || { echo "The probe build failed for PHP $series $ts" >&2; exit 1; }
        fi
        pest "$bin/php" "$ini" "$probes" tests/Probes || result="the probe tests failed"
    fi
    installed=yes

    printf '| %s %s | %s | %s s | %s |\n' "$series" "$ts" "$build_note" "$((SECONDS - started))" "$result" >> "$SUMMARY"
    echo "::endgroup::"
    [[ "$result" == passed ]] || { echo "PHP $series $ts: $result" >&2; exit 1; }
done
