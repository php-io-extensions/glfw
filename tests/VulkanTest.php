<?php

declare(strict_types=1);

beforeEach(function (): void {
    glfw();
    if (! glfwVulkanSupported()) {
        $this->markTestSkipped('no Vulkan loader reached: needs ext-vulkan (vkGetInstanceProcAddr) to hand GLFW the loader');
    }
});

it('names the instance extensions a surface needs, and finds loader functions', function (): void {
    $extensions = glfwGetRequiredInstanceExtensions();

    // A Vulkan loader that can present to no window system offers no window surface extensions.
    if ($extensions !== []) {
        expect($extensions)->toContain('VK_KHR_surface');
    }

    expect(glfwGetInstanceProcAddress(0, 'vkCreateInstance'))->not->toBe(0)
        ->and(glfwGetInstanceProcAddress(0, 'vkNoSuchFunction'))->toBe(0);
});

it('makes a Vulkan surface on a window, which the device can present to', function (): void {
    if (PHP_INT_SIZE < 8) {
        $this->markTestSkipped('ext-vulkan needs a 64-bit PHP int to adopt and destroy a VkSurfaceKHR');
    }
    if (! function_exists('vkCreateInstance') || glfwGetRequiredInstanceExtensions() === []) {
        $this->markTestSkipped('needs ext-vulkan and a Vulkan loader that can present to a window');
    }
    $info = new VkInstanceCreateInfo();
    $info->ppEnabledExtensionNames = [...glfwGetRequiredInstanceExtensions(), ...(PHP_OS_FAMILY === 'Darwin' ? ['VK_KHR_portability_enumeration'] : [])];
    $info->enabledExtensionCount = count($info->ppEnabledExtensionNames);
    $info->flags = PHP_OS_FAMILY === 'Darwin' ? VK_INSTANCE_CREATE_ENUMERATE_PORTABILITY_BIT_KHR : 0;
    expect(vkCreateInstance($info, 0, $instance))->toBe(VK_SUCCESS);
    vkEnumeratePhysicalDevices($instance, $count, null);
    vkEnumeratePhysicalDevices($instance, $count, $devices);
    $window = hiddenWindow(160, 120);

    $result = glfwCreateWindowSurface($instance->pointer(), $window, 0, $surface);

    expect($result)->toBe(VK_SUCCESS)
        ->and($surface)->not->toBe(0)
        ->and(glfwGetPhysicalDevicePresentationSupport($instance->pointer(), $devices[0]->pointer(), 0))->toBe(GLFW_TRUE);

    vkDestroySurfaceKHR($instance, VkSurfaceKHR::fromPointer($surface), 0);
    glfwDestroyWindow($window);
    vkDestroyInstance($instance, 0);
});
