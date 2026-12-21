---
type: Runbook
title: Build, install, test
description: Build ext-glfw into Homebrew PHP 8.4 NTS/ZTS and on the Pi, and run the Pest suite on each.
resource: install-macos.sh
tags: [glfw, build, test]
status: draft
generated: { by: claude-fable/5.1, at: 2026-10-08T00:00:00Z }
sources:
  - id: mac
    resource: install-macos.sh
    title: macOS installer
  - id: debian
    resource: install-debian-trixie.sh
    title: Debian trixie installer
---

# macOS

`./install-macos.sh` builds a disposable copy per PHP (default: Homebrew php@8.4 and php@8.4-zts), installs `glfw.so` into its extension_dir, ad-hoc signs it, writes `30-glfw.ini` unless an ini there already loads glfw.[^mac] Needs `brew install glfw` (pkg-config `glfw3 >= 3.4`).

Run `composer install` and then `php84 -d memory_limit=512M vendor/bin/pest` on each PHP. Pest 5 opens windows and switches to full screen. Crash probes are excluded from the default suite.

# Package builds

Tags matching `v*` dispatch builds to both packaging repositories. Homebrew detects the linked GLFW keg. APT derives the runtime dependency from the library symbols and backports GLFW 3.4 on Noble. On headless Linux, run Pest under `xvfb-run -a -s "-screen 0 1280x1024x24 -noreset"` so X11 stays available across GLFW restarts.

To test a build without installing it: copy the PHP's conf.d to a scratch dir, drop any glfw ini, add `extension=<build>/modules/glfw.so`, run with `PHP_INI_SCAN_DIR=<scratch>`.

# Pi (Debian trixie, Wayland)

Copy: `tar --no-xattrs -czf - --exclude=.git --exclude=vendor . | fnk "mkdir -p ~/glfw && tar -xzf - -C ~/glfw"`. Install: `fnk 'cd ~/glfw && ./install-debian-trixie.sh'` (distro `libglfw3-dev` 3.4).[^debian]

The installer chooses one GLFW before anything else and prints it: the distro's pkgconfig directory when it holds `glfw3 >= 3.4`, otherwise the `glfw3 >= 3.4` the caller's pkg-config finds, otherwise it stops and names both places. The preflight, `PKG_CONFIG_PATH`, the include path and the library path all come from that choice. Ubuntu 24.04 ships GLFW 3.3.10, so it needs a GLFW 3.4 of its own on the pkg-config path.

Run with `WAYLAND_DISPLAY=wayland-0 DISPLAY=:0 XDG_RUNTIME_DIR=/run/user/1000`, and without ext-gtk loaded (see [platform facts](../architecture/platforms.md)).

[^mac]: macOS installer
[^debian]: Debian trixie installer
