<?php

declare(strict_types=1);

/*
 * The input constants are the values glfw3.h defines: read from the header GLFW was built against,
 * an alias resolved through the defines that name it.
 */

function glfwHeaderDefines(): array
{
    $dir = trim((string) shell_exec('pkg-config --variable=includedir glfw3'));
    $text = file_get_contents($dir . '/GLFW/glfw3.h') ?: throw new RuntimeException('glfw3.h not found under ' . $dir);
    preg_match_all('/^#define\s+(GLFW_\w+)[ \t]+(\(?[\w-]+(?:\s*\|\s*\w+)*\)?)/m', $text, $found, PREG_SET_ORDER);

    return array_column($found, 2, 1);
}

/** A define's value: a number, another define, or the header's (A | B) of defines. */
function glfwHeaderValue(array $defines, string $name): int
{
    $value = 0;
    foreach (explode('|', trim($defines[$name], '()')) as $term) {
        $term = trim($term);
        $value |= isset($defines[$term]) ? glfwHeaderValue($defines, $term) : intval($term, 0);
    }

    return $value;
}

it('binds the action, key, modifier and mouse button constants with the header values', function (): void {
    $defines = glfwHeaderDefines();
    $names = array_filter(
        array_keys($defines),
        fn (string $name): bool => in_array($name, ['GLFW_RELEASE', 'GLFW_PRESS', 'GLFW_REPEAT', 'GLFW_MOD_SHIFT', 'GLFW_MOD_CONTROL', 'GLFW_MOD_ALT', 'GLFW_MOD_SUPER'], true)
            || str_starts_with($name, 'GLFW_KEY_')
            || preg_match('/^GLFW_MOUSE_BUTTON_[1-8]$/', $name) === 1,
    );

    expect($names)->toHaveCount(137);
    foreach ($names as $name) {
        expect(defined($name))->toBeTrue("$name is not defined")
            ->and(constant($name))->toBe(glfwHeaderValue($defines, $name), $name);
    }
});

it('binds the input mode, cursor, lock modifier, mouse button alias, joystick, hat and gamepad constants with the header values', function (): void {
    $defines = glfwHeaderDefines();
    $names = array_filter(
        array_keys($defines),
        fn (string $name): bool => in_array($name, ['GLFW_STICKY_KEYS', 'GLFW_STICKY_MOUSE_BUTTONS', 'GLFW_LOCK_KEY_MODS', 'GLFW_RAW_MOUSE_MOTION', 'GLFW_MOD_CAPS_LOCK', 'GLFW_MOD_NUM_LOCK'], true)
            || str_starts_with($name, 'GLFW_CURSOR')
            || str_ends_with($name, '_CURSOR')
            || str_starts_with($name, 'GLFW_JOYSTICK_')
            || str_starts_with($name, 'GLFW_HAT_')
            || str_starts_with($name, 'GLFW_GAMEPAD_')
            || preg_match('/^GLFW_MOUSE_BUTTON_(LAST|LEFT|RIGHT|MIDDLE)$/', $name) === 1,
    );

    expect($names)->toHaveCount(84);
    foreach ($names as $name) {
        expect(defined($name))->toBeTrue("$name is not defined")
            ->and(constant($name))->toBe(glfwHeaderValue($defines, $name), $name);
    }
});
