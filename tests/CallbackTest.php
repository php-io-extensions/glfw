<?php

declare(strict_types=1);

beforeEach(fn () => glfw());

it('calls back on move, resize and framebuffer resize, with the window', function (): void {
    $window = hiddenWindow(300, 200, [GLFW_VISIBLE => GLFW_TRUE]);
    $calls = [];
    glfwSetWindowPosCallback($window, function (GLFWwindow $w, int $x, int $y) use (&$calls, $window): void { $calls['pos'] = [$w === $window, $x, $y]; });
    glfwSetWindowSizeCallback($window, function (GLFWwindow $w, int $width, int $height) use (&$calls): void { $calls['size'] = [$width, $height]; });
    glfwSetFramebufferSizeCallback($window, function (GLFWwindow $w, int $width, int $height) use (&$calls): void { $calls['framebuffer'] = [$width, $height]; });

    if (onWayland()) {
        // No position on Wayland, and a size the program sets is not called back: the compositor's maximize is.
        glfwMaximizeWindow($window);
        pumpUntil(function () use (&$calls): bool { return count($calls) === 2; }, 3.0);
        glfwGetWindowSize($window, $w, $h);
        glfwGetFramebufferSize($window, $fw, $fh);

        expect($calls)->not->toHaveKey('pos')
            ->and($calls['size'])->toBe([$w, $h])
            ->and($calls['framebuffer'])->toBe([$fw, $fh]);
    } else {
        glfwSetWindowPos($window, 150, 170);
        glfwSetWindowSize($window, 360, 240);
        pumpUntil(function () use (&$calls): bool { return count($calls) === 3; }, 2.0);

        // The move can carry the window to a screen of another scale: the framebuffer is checked as it ends up.
        glfwGetFramebufferSize($window, $fw, $fh);

        expect($calls['pos'])->toBe([true, 150, 170])
            ->and($calls['size'])->toBe([360, 240])
            ->and($calls['framebuffer'])->toBe([$fw, $fh]);
    }

    glfwDestroyWindow($window);
});

it('registers and clears window manager callbacks', function (string $setter): void {
    $window = hiddenWindow();
    $callback = function (GLFWwindow $window, int $state): void {};

    expect($setter($window, $callback))->toBeNull()
        ->and($setter($window, null))->toBe($callback);

    glfwDestroyWindow($window);
})->with(['glfwSetWindowFocusCallback', 'glfwSetWindowIconifyCallback', 'glfwSetWindowMaximizeCallback']);

it('calls back when the window is asked to close and when it needs redrawing', function (): void {
    if (! extension_loaded('appkit')) {
        $this->markTestSkipped('needs ext-appkit to press the close button');
    }
    $window = hiddenWindow(300, 200);
    $calls = [];
    glfwSetWindowCloseCallback($window, function (GLFWwindow $w) use (&$calls): void { $calls[] = 'close'; });
    glfwSetWindowRefreshCallback($window, function (GLFWwindow $w) use (&$calls): void { $calls[] = 'refresh'; });

    glfwShowWindow($window);
    pumpUntil(function () use (&$calls): bool { return in_array('refresh', $calls, true); }, 2.0);
    NSWindow::fromPointer(glfwGetCocoaWindow($window))->performClose(null);
    pumpUntil(function () use (&$calls): bool { return in_array('close', $calls, true); }, 2.0);

    expect($calls)->toContain('refresh')
        ->and($calls)->toContain('close')
        ->and(glfwWindowShouldClose($window))->toBe(GLFW_TRUE);

    glfwDestroyWindow($window);
});

it('stores and clears the content-scale callback, returning the one it replaces', function (): void {
    $window = hiddenWindow();
    $first = function (GLFWwindow $w, float $x, float $y): void {};
    $second = function (GLFWwindow $w, float $x, float $y): void {};

    expect(glfwSetWindowContentScaleCallback($window, $first))->toBeNull()
        ->and(glfwSetWindowContentScaleCallback($window, $second))->toBe($first)
        ->and(glfwSetWindowContentScaleCallback($window, null))->toBe($second)
        ->and(glfwSetWindowContentScaleCallback($window, null))->toBeNull();

    expect(fn () => glfwSetWindowContentScaleCallback($window, 'no such function'))->toThrow(TypeError::class, 'must be a valid callback or null');

    glfwDestroyWindow($window);
});

it('stops calling back once cleared', function (): void {
    $window = hiddenWindow(300, 200, [GLFW_VISIBLE => GLFW_TRUE]);
    $calls = 0;
    glfwSetWindowSizeCallback($window, function () use (&$calls): void { $calls++; });
    glfwSetWindowSizeCallback($window, null);

    glfwSetWindowSize($window, 330, 220);
    pumpFor(0.2);

    expect($calls)->toBe(0);

    glfwDestroyWindow($window);
});

it('lets an exception thrown by a callback surface from the event pump', function (): void {
    $window = hiddenWindow(300, 200, [GLFW_VISIBLE => GLFW_TRUE]);
    glfwSetWindowSizeCallback($window, function (): void { throw new LogicException('from the callback'); });

    // Cocoa resizes synchronously and calls back inside glfwSetWindowSize(); other platforms do from the pump.
    expect(function () use ($window): void {
        onWayland() ? glfwMaximizeWindow($window) : glfwSetWindowSize($window, 310, 210);
        pumpFor(1.0);
    })->toThrow(LogicException::class, 'from the callback');

    glfwDestroyWindow($window);
});
