<?php

declare(strict_types=1);

/*
 * Input modes, polling, the cursor position, user pointers and the clipboard. Opens hidden windows: a
 * window without focus, so GLFW moves no cursor and captures nothing.
 */

beforeEach(fn () => glfw());

it('reads back the input modes it sets', function (): void {
    $window = hiddenWindow();

    expect(glfwGetInputMode($window, GLFW_CURSOR))->toBe(GLFW_CURSOR_NORMAL)
        ->and(glfwGetInputMode($window, GLFW_STICKY_KEYS))->toBe(GLFW_FALSE);

    glfwSetInputMode($window, GLFW_CURSOR, GLFW_CURSOR_HIDDEN);
    glfwSetInputMode($window, GLFW_STICKY_KEYS, GLFW_TRUE);
    glfwSetInputMode($window, GLFW_STICKY_MOUSE_BUTTONS, GLFW_TRUE);
    glfwSetInputMode($window, GLFW_LOCK_KEY_MODS, GLFW_TRUE);

    expect(glfwGetInputMode($window, GLFW_CURSOR))->toBe(GLFW_CURSOR_HIDDEN)
        ->and(glfwGetInputMode($window, GLFW_STICKY_KEYS))->toBe(GLFW_TRUE)
        ->and(glfwGetInputMode($window, GLFW_STICKY_MOUSE_BUTTONS))->toBe(GLFW_TRUE)
        ->and(glfwGetInputMode($window, GLFW_LOCK_KEY_MODS))->toBe(GLFW_TRUE);

    glfwDestroyWindow($window);
});

it('turns raw mouse motion on only where the platform supports it', function (): void {
    $window = hiddenWindow();
    glfwGetError();
    $supported = glfwRawMouseMotionSupported();

    glfwSetInputMode($window, GLFW_RAW_MOUSE_MOTION, GLFW_TRUE);

    expect($supported)->toBeIn([GLFW_TRUE, GLFW_FALSE]);
    if ($supported === GLFW_TRUE) {
        expect(glfwGetError())->toBe(GLFW_NO_ERROR)
            ->and(glfwGetInputMode($window, GLFW_RAW_MOUSE_MOTION))->toBe(GLFW_TRUE);
    } else {
        expect(glfwGetError())->toBe(GLFW_PLATFORM_ERROR)
            ->and(glfwGetInputMode($window, GLFW_RAW_MOUSE_MOTION))->toBe(GLFW_FALSE);
    }

    glfwDestroyWindow($window);
});

it('reports a bad input mode, mouse button, key or cursor position through glfwGetError', function (): void {
    $window = hiddenWindow();
    glfwGetError();

    expect(glfwGetInputMode($window, 0))->toBe(0)
        ->and(glfwGetError())->toBe(GLFW_INVALID_ENUM);
    glfwSetInputMode($window, GLFW_CURSOR, 0);
    expect(glfwGetError())->toBe(GLFW_INVALID_ENUM)
        ->and(glfwGetMouseButton($window, GLFW_MOUSE_BUTTON_LAST + 1))->toBe(GLFW_RELEASE)
        ->and(glfwGetError())->toBe(GLFW_INVALID_ENUM)
        ->and(glfwGetKeyScancode(GLFW_KEY_UNKNOWN))->toBe(-1)
        ->and(glfwGetError())->toBe(GLFW_INVALID_ENUM);
    glfwSetCursorPos($window, NAN, 0.0);
    expect(glfwGetError())->toBe(GLFW_INVALID_VALUE);

    glfwDestroyWindow($window);
});

it('answers GLFW_RELEASE for every mouse button of a window nothing has clicked', function (): void {
    $window = hiddenWindow();

    foreach ([GLFW_MOUSE_BUTTON_LEFT, GLFW_MOUSE_BUTTON_RIGHT, GLFW_MOUSE_BUTTON_MIDDLE, GLFW_MOUSE_BUTTON_LAST] as $button) {
        expect(glfwGetMouseButton($window, $button))->toBe(GLFW_RELEASE);
    }

    glfwDestroyWindow($window);
});

it('answers the scancode of a printable key, one the key name agrees with', function (): void {
    $scancode = glfwGetKeyScancode(GLFW_KEY_A);

    expect($scancode)->toBeGreaterThanOrEqual(0)
        ->and(glfwGetKeyName(GLFW_KEY_UNKNOWN, $scancode))->toBe(glfwGetKeyName(GLFW_KEY_A, 0));
});

it('moves nothing for a window without focus', function (): void {
    $window = hiddenWindow();
    glfwGetError();

    glfwSetCursorPos($window, 10.0, 20.0);

    expect(glfwGetError())->toBe(GLFW_NO_ERROR);
    glfwDestroyWindow($window);
});

it('keeps the address a window or monitor holds as its user pointer', function (): void {
    $window = hiddenWindow();
    $monitor = glfwGetPrimaryMonitor();

    expect(glfwGetWindowUserPointer($window))->toBe(0);
    glfwSetWindowUserPointer($window, 0x1234);
    glfwSetMonitorUserPointer($monitor, 0x5678);
    expect(glfwGetWindowUserPointer($window))->toBe(0x1234)
        ->and(glfwGetMonitorUserPointer($monitor))->toBe(0x5678);

    glfwSetMonitorUserPointer($monitor, 0);
    glfwDestroyWindow($window);
});

it('refuses a destroyed window', function (): void {
    $window = hiddenWindow();
    glfwDestroyWindow($window);

    expect(fn () => glfwGetInputMode($window, GLFW_CURSOR))->toThrow(ValueError::class, 'GLFWwindow has been destroyed')
        ->and(fn () => glfwSetCursorPos($window, 0.0, 0.0))->toThrow(ValueError::class)
        ->and(fn () => glfwGetMouseButton($window, GLFW_MOUSE_BUTTON_LEFT))->toThrow(ValueError::class)
        ->and(fn () => glfwSetWindowUserPointer($window, 1))->toThrow(ValueError::class)
        ->and(fn () => glfwSetCursor($window, null))->toThrow(ValueError::class);
});

it('reads no clipboard on Wayland without focus: the compositor offers its selection to the focused client only', function (): void {
    if (! onWayland()) {
        $this->markTestSkipped('Wayland only');
    }
    glfwGetError();

    expect(glfwGetClipboardString(null))->toBeNull()
        ->and(glfwGetError())->toBe(GLFW_FORMAT_UNAVAILABLE);
});

it('writes and reads the clipboard, with or without a window, and restores what it held', function (): void {
    if (onWayland()) {
        $this->markTestSkipped('Wayland offers the clipboard to the focused client only');
    }
    $held = glfwGetClipboardString(null);

    glfwSetClipboardString(null, 'ext-glfw clipboard ✓');
    $read = glfwGetClipboardString(null);
    $window = hiddenWindow();
    $readThroughWindow = glfwGetClipboardString($window);
    glfwSetClipboardString($window, $held ?? '');
    glfwDestroyWindow($window);

    expect($read)->toBe('ext-glfw clipboard ✓')
        ->and($readThroughWindow)->toBe('ext-glfw clipboard ✓');
});
