<?php

declare(strict_types=1);

/*
 * glfwInitAllocator: GLFW copies the allocator for the next glfwInit(). Its functions are C addresses;
 * GLFW refuses an allocator missing one of the three, and null restores the default.
 */

afterEach(fn () => glfwInitAllocator(null));

it('reports an allocator missing a function through glfwGetError', function (): void {
    glfwGetError();
    $allocator = new GLFWallocator();
    $allocator->allocate = 0x1000;

    glfwInitAllocator($allocator);

    expect(glfwGetError())->toBe(GLFW_INVALID_VALUE);
});

it('restores the default allocator for null', function (): void {
    glfwGetError();

    glfwInitAllocator(null);

    expect(glfwGetError())->toBe(GLFW_NO_ERROR);
});

it('carries four addresses, each 0 until set', function (): void {
    $allocator = new GLFWallocator();

    expect([$allocator->allocate, $allocator->reallocate, $allocator->deallocate, $allocator->user])->toBe([0, 0, 0, 0]);
});
