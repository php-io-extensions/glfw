<?php

declare(strict_types=1);

/*
 * Cursors: made from an image or a standard shape, set on a hidden window, destroyed. GLFW takes NULL
 * for every cursor argument, so a destroyed cursor passes through as the default arrow.
 */

beforeEach(fn () => glfw());

it('makes a cursor from an image and sets it on a window', function (): void {
    $window = hiddenWindow();
    $cursor = glfwCreateCursor(new GLFWimage(16, 16, str_repeat("\xff\xff\xff\xff", 256)), 8, 8);

    expect($cursor)->toBeInstanceOf(GLFWcursor::class)
        ->and($cursor->pointer())->toBeGreaterThan(0)
        ->and(GLFWcursor::fromPointer($cursor->pointer()))->toBe($cursor);

    glfwGetError();
    glfwSetCursor($window, $cursor);
    glfwSetCursor($window, null);
    expect(glfwGetError())->toBe(GLFW_NO_ERROR);

    glfwDestroyCursor($cursor);
    glfwDestroyWindow($window);
});

it('reports a cursor image with no pixels through glfwGetError, not an exception', function (): void {
    glfwGetError();

    expect(glfwCreateCursor(new GLFWimage(0, 0, ''), 0, 0))->toBeNull()
        ->and(glfwGetError())->toBe(GLFW_INVALID_VALUE);
});

it('refuses cursor pixels shorter than 4 x width x height bytes', function (): void {
    expect(fn () => glfwCreateCursor(new GLFWimage(16, 16, 'short'), 0, 0))
        ->toThrow(ValueError::class, 'glfwCreateCursor(): Argument #1 ($image) must hold pixels of at least 4 x width x height bytes');
});

it('makes each standard shape, or answers GLFW_CURSOR_UNAVAILABLE where the platform has none', function (int $shape): void {
    glfwGetError();
    $cursor = glfwCreateStandardCursor($shape);

    if ($cursor === null) {
        expect(glfwGetError())->toBe(GLFW_CURSOR_UNAVAILABLE);
    } else {
        expect($cursor)->toBeInstanceOf(GLFWcursor::class);
        glfwDestroyCursor($cursor);
    }
})->with([
    GLFW_ARROW_CURSOR, GLFW_IBEAM_CURSOR, GLFW_CROSSHAIR_CURSOR, GLFW_POINTING_HAND_CURSOR,
    GLFW_RESIZE_EW_CURSOR, GLFW_RESIZE_NS_CURSOR, GLFW_RESIZE_NWSE_CURSOR, GLFW_RESIZE_NESW_CURSOR,
    GLFW_RESIZE_ALL_CURSOR, GLFW_NOT_ALLOWED_CURSOR,
]);

it('makes the arrow and the I-beam on every platform', function (): void {
    foreach ([GLFW_ARROW_CURSOR, GLFW_IBEAM_CURSOR] as $shape) {
        $cursor = glfwCreateStandardCursor($shape);
        expect($cursor)->toBeInstanceOf(GLFWcursor::class);
        glfwDestroyCursor($cursor);
    }
});

it('reports an unknown shape through glfwGetError', function (): void {
    glfwGetError();

    expect(glfwCreateStandardCursor(0))->toBeNull()
        ->and(glfwGetError())->toBe(GLFW_INVALID_ENUM);
});

it('passes a destroyed cursor through as NULL, which GLFW takes', function (): void {
    $window = hiddenWindow();
    $cursor = glfwCreateStandardCursor(GLFW_ARROW_CURSOR);

    glfwDestroyCursor($cursor);
    expect($cursor->pointer())->toBe(0);

    glfwDestroyCursor($cursor);
    glfwSetCursor($window, $cursor);
    expect(glfwGetError())->toBe(GLFW_NO_ERROR);

    glfwDestroyWindow($window);
});

it('releases every cursor when GLFW terminates', function (): void {
    $cursor = glfwCreateStandardCursor(GLFW_ARROW_CURSOR);

    glfwTerminate();

    expect($cursor->pointer())->toBe(0);
    glfw();
});
