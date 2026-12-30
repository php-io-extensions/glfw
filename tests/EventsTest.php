<?php

declare(strict_types=1);

beforeEach(fn () => glfw());

it('posts and processes empty events', function (): void {
    $window = hiddenWindow();
    glfwGetError();
    glfwPostEmptyEvent();
    glfwWaitEventsTimeout(0.01);
    glfwPollEvents();

    expect(glfwGetError())->toBe(GLFW_NO_ERROR);
    glfwDestroyWindow($window);
});

it('sets the clock and reads the native timer', function (): void {
    glfwSetTime(10.0);
    $value = glfwGetTimerValue();

    expect(glfwGetTime())->toBeGreaterThanOrEqual(10.0)
        ->and(glfwGetTimerFrequency())->toBeGreaterThan(0)
        ->and($value)->toBeInt();

    // GLFW counts in a uint64_t: a 32-bit PHP int holds its low half, which goes negative and wraps.
    if (PHP_INT_SIZE === 8) {
        expect($value)->toBeGreaterThan(0)
            ->and(glfwGetTimerValue())->toBeGreaterThanOrEqual($value);
    }
});
