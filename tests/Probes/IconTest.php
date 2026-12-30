<?php

declare(strict_types=1);

// Sites glfw-icon-pixels-length and glfw-list-count (outcome 1): GLFW reads 4 × width × height bytes of
// each image's pixels, a window icon's and a cursor's alike, and count images. A short pixel string, or
// a count past the list, makes it read past PHP's memory. On macOS GLFW ignores window icons (Cocoa has
// none), so the icon crashes show on X11 and Wayland only; the cursor's shows everywhere.

beforeEach(fn () => requireProbeBuild());

it('refuses icon pixels shorter than 4 × width × height, which GLFW reads past without the refusal', function (): void {
    $code = <<<'PHP'
        $window = glfwCreateWindow(64, 64, 'probe');
        glfwSetWindowIcon($window, 1, [new GLFWimage(1024, 1024, 'ab')]);
    PHP;

    $kept = glfwProbe($code, null, guardPages: PHP_OS_FAMILY === 'Linux');
    $off = glfwProbe($code, 'glfw-icon-pixels-length', guardPages: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED ValueError')
        ->and($off['signal'])->toBeIn(PROBE_FATAL_SIGNALS);
})->skip(PHP_OS_FAMILY === 'Darwin', 'GLFW ignores window icons on macOS');

it('refuses cursor pixels shorter than 4 × width × height, which GLFW reads past without the refusal', function (): void {
    $code = "glfwCreateCursor(new GLFWimage(1024, 1024, 'ab'), 0, 0);";

    // GLFW copies the pixels: Zend's allocator keeps the over-read in mapped memory, a guard page faults it.
    $kept = glfwProbe($code, null, guardPages: PHP_OS_FAMILY === 'Linux');
    $off = glfwProbe($code, 'glfw-icon-pixels-length', guardPages: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED ValueError: glfwCreateCursor(): Argument #1 ($image) must hold pixels of at least 4 x width x height bytes')
        ->and($off['signal'])->toBeIn(PROBE_FATAL_SIGNALS);
});

it('refuses an image count past the list, which GLFW reads past without the refusal', function (): void {
    $code = <<<'PHP'
        $window = glfwCreateWindow(64, 64, 'probe');
        glfwSetWindowIcon($window, 1 << 20, [new GLFWimage(1, 1, "\xff\xff\xff\xff")]);
    PHP;

    $kept = glfwProbe($code, null, guardPages: PHP_OS_FAMILY === 'Linux');
    $off = glfwProbe($code, 'glfw-list-count', guardPages: true);

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED ValueError: glfwSetWindowIcon(): Argument #2 ($count) must be between 0 and the length of argument #3 ($images)')
        ->and($off['signal'])->toBeIn(PROBE_FATAL_SIGNALS);
})->skip(PHP_OS_FAMILY === 'Darwin', 'GLFW ignores window icons on macOS');
