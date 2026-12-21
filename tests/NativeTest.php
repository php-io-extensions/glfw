<?php

declare(strict_types=1);

beforeEach(fn () => glfw());

it('hands over the Cocoa window, view and display', function (): void {
    if (PHP_OS_FAMILY !== 'Darwin') {
        $this->markTestSkipped('Cocoa only');
    }
    $plain = hiddenWindow();

    expect(glfwGetCocoaWindow($plain))->not->toBe(0)
        ->and(glfwGetCocoaView($plain))->not->toBe(0)
        ->and(glfwGetNSGLContext($plain))->toBe(0)
        ->and(glfwGetCocoaMonitor(glfwGetPrimaryMonitor()))->not->toBe(0);

    if (extension_loaded('appkit')) {
        $window = NSWindow::fromPointer(glfwGetCocoaWindow($plain));
        expect($window->contentView()->pointer())->toBe(glfwGetCocoaView($plain))
            ->and(glfwGetCocoaMonitor(glfwGetPrimaryMonitor()))->toBe(CGDisplay::mainDisplayID());
    }

    glfwDestroyWindow($plain);
});

it('hands over the native OpenGL context on Cocoa', function (): void {
    if (PHP_OS_FAMILY !== 'Darwin') {
        $this->markTestSkipped('Cocoa only');
    }
    $gl = glWindow();
    expect(glfwGetNSGLContext($gl))->not->toBe(0);

    if (extension_loaded('appkit')) {
        glfwMakeContextCurrent($gl);
        expect(NSOpenGLContext::currentContext()?->pointer())->toBe(glfwGetNSGLContext($gl));
        glfwMakeContextCurrent(null);
    }

    glfwDestroyWindow($gl);
});

it('hands over the X11 or Wayland handles of the platform it runs', function (): void {
    if (PHP_OS_FAMILY !== 'Linux') {
        $this->markTestSkipped('Linux only');
    }
    $window = hiddenWindow();
    $monitor = glfwGetPrimaryMonitor();

    if (glfwGetPlatform() === GLFW_PLATFORM_WAYLAND) {
        expect(glfwGetWaylandDisplay())->not->toBe(0)
            ->and(glfwGetWaylandWindow($window))->not->toBe(0)
            ->and(glfwGetWaylandMonitor($monitor))->not->toBe(0);
    } else {
        expect(glfwGetX11Display())->not->toBe(0)
            ->and(glfwGetX11Window($window))->not->toBe(0)
            ->and(glfwGetX11Adapter($monitor))->not->toBe(0)
            ->and(glfwGetX11Monitor($monitor))->not->toBe(0);
    }

    glfwDestroyWindow($window);
});

it('answers GLFW_NO_WINDOW_CONTEXT for the OSMesa buffers and context of a window without one, writing no out-parameter', function (): void {
    $window = hiddenWindow();
    $width = $height = $format = $buffer = 'untouched';
    glfwGetError();

    expect(glfwGetOSMesaColorBuffer($window, $width, $height, $format, $buffer))->toBe(GLFW_FALSE)
        ->and(glfwGetError())->toBe(GLFW_NO_WINDOW_CONTEXT)
        ->and([$width, $height, $format, $buffer])->toBe(['untouched', 'untouched', 'untouched', 'untouched'])
        ->and(glfwGetOSMesaDepthBuffer($window, $width, $height, $format, $buffer))->toBe(GLFW_FALSE)
        ->and(glfwGetError())->toBe(GLFW_NO_WINDOW_CONTEXT)
        ->and(glfwGetOSMesaContext($window))->toBe(0)
        ->and(glfwGetError())->toBe(GLFW_NO_WINDOW_CONTEXT);

    glfwDestroyWindow($window);
});

it('writes and reads the X11 PRIMARY selection, or answers GLFW_PLATFORM_UNAVAILABLE off X11', function (): void {
    if (PHP_OS_FAMILY !== 'Linux') {
        $this->markTestSkipped('Linux only');
    }
    glfwGetError();

    glfwSetX11SelectionString('ext-glfw selection');
    if (glfwGetPlatform() === GLFW_PLATFORM_X11) {
        expect(glfwGetError())->toBe(GLFW_NO_ERROR)
            ->and(glfwGetX11SelectionString())->toBe('ext-glfw selection');
    } else {
        expect(glfwGetError())->toBe(GLFW_PLATFORM_UNAVAILABLE)
            ->and(glfwGetX11SelectionString())->toBeNull()
            ->and(glfwGetError())->toBe(GLFW_PLATFORM_UNAVAILABLE);
    }
});

it('hands over the EGL or GLX context a GL window got', function (): void {
    if (PHP_OS_FAMILY !== 'Linux') {
        $this->markTestSkipped('Linux only');
    }
    glfwWindowHint(GLFW_CONTEXT_CREATION_API, GLFW_EGL_CONTEXT_API);
    $window = hiddenWindow(160, 120, [GLFW_CLIENT_API => GLFW_OPENGL_ES_API, GLFW_CONTEXT_VERSION_MAJOR => 2, GLFW_CONTEXT_CREATION_API => GLFW_EGL_CONTEXT_API]);

    expect(glfwGetEGLDisplay())->not->toBe(0)
        ->and(glfwGetEGLContext($window))->not->toBe(0)
        ->and(glfwGetEGLSurface($window))->not->toBe(0);
    glfwDestroyWindow($window);

    if (glfwGetPlatform() === GLFW_PLATFORM_X11) {
        $glx = hiddenWindow(160, 120, [GLFW_CLIENT_API => GLFW_OPENGL_API, GLFW_CONTEXT_CREATION_API => GLFW_NATIVE_CONTEXT_API]);
        expect(glfwGetGLXContext($glx))->not->toBe(0)
            ->and(glfwGetGLXWindow($glx))->not->toBe(0);
        glfwDestroyWindow($glx);
    }
});
