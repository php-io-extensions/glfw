<?php

/** @generate-class-entries */

/* Native handles as addresses or ids, for another extension to adopt (NSWindow::fromPointer(), ...). */

#ifdef __APPLE__
/** The window's NSWindow address. */
function glfwGetCocoaWindow(GLFWwindow $window): int {}

/** The window's content NSView address. */
function glfwGetCocoaView(GLFWwindow $window): int {}

/** The monitor's CGDirectDisplayID. */
function glfwGetCocoaMonitor(GLFWmonitor $monitor): int {}

/** The window's NSOpenGLContext address, 0 when it has none. */
function glfwGetNSGLContext(GLFWwindow $window): int {}
#endif

#ifdef __linux__
function glfwGetX11Display(): int {}

function glfwGetX11Window(GLFWwindow $window): int {}

function glfwGetX11Adapter(GLFWmonitor $monitor): int {}

function glfwGetX11Monitor(GLFWmonitor $monitor): int {}

function glfwGetWaylandDisplay(): int {}

function glfwGetWaylandWindow(GLFWwindow $window): int {}

function glfwGetWaylandMonitor(GLFWmonitor $monitor): int {}

function glfwGetGLXContext(GLFWwindow $window): int {}

function glfwGetGLXWindow(GLFWwindow $window): int {}

function glfwGetEGLDisplay(): int {}

function glfwGetEGLContext(GLFWwindow $window): int {}

function glfwGetEGLSurface(GLFWwindow $window): int {}

/** Sets the X11 PRIMARY selection, as UTF-8. */
function glfwSetX11SelectionString(string $string): void {}

/** The X11 PRIMARY selection as UTF-8, null when it holds no text or the platform is not X11. */
function glfwGetX11SelectionString(): ?string {}
#endif

/* OSMesa, on every platform GLFW builds it for: a window made with GLFW_CONTEXT_CREATION_API GLFW_OSMESA_CONTEXT_API */

/** GLFW_TRUE or GLFW_FALSE; on GLFW_TRUE the color buffer's size, OSMesa pixel format and address. */
function glfwGetOSMesaColorBuffer(GLFWwindow $window, ?int &$width, ?int &$height, ?int &$format, ?int &$buffer): int {}

/** GLFW_TRUE or GLFW_FALSE; on GLFW_TRUE the depth buffer's size, bytes per value and address. */
function glfwGetOSMesaDepthBuffer(GLFWwindow $window, ?int &$width, ?int &$height, ?int &$bytesPerValue, ?int &$buffer): int {}

/** The window's OSMesaContext, 0 when its context is not one. */
function glfwGetOSMesaContext(GLFWwindow $window): int {}
