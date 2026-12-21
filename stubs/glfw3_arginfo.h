/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 09d67da91441777fda71fbd8caf6831db9a4f652 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwInit, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwTerminate, 0, 0, IS_VOID, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwInitHint, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, hint, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwInitAllocator, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, allocator, GLFWallocator, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetVersion, 0, 3, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(1, major, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, minor, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, rev, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetVersionString, 0, 0, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetError, 0, 0, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(1, description, IS_STRING, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetErrorCallback, 0, 1, IS_CALLABLE, 1)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 1)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetPlatform arginfo_glfwInit

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwPlatformSupported, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, platform, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitors, 0, 0, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwGetPrimaryMonitor, 0, 0, GLFWmonitor, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitorPos, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_TYPE_INFO(1, xpos, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, ypos, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitorWorkarea, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_TYPE_INFO(1, xpos, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, ypos, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, width, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, height, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitorPhysicalSize, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_TYPE_INFO(1, widthMM, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, heightMM, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitorContentScale, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_TYPE_INFO(1, xscale, IS_DOUBLE, 1)
	ZEND_ARG_TYPE_INFO(1, yscale, IS_DOUBLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitorName, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetMonitorUserPointer, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMonitorUserPointer, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwSetMonitorCallback arginfo_glfwSetErrorCallback

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetVideoModes, 0, 1, IS_ARRAY, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwGetVideoMode, 0, 1, GLFWvidmode, 1)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetGamma, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_TYPE_INFO(0, gamma, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwGetGammaRamp, 0, 1, GLFWgammaramp, 1)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetGammaRamp, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 0)
	ZEND_ARG_OBJ_INFO(0, ramp, GLFWgammaramp, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwDefaultWindowHints arginfo_glfwTerminate

#define arginfo_glfwWindowHint arginfo_glfwInitHint

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwWindowHintString, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, hint, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwCreateWindow, 0, 3, GLFWwindow, 1)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, title, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, monitor, GLFWmonitor, 1, "null")
	ZEND_ARG_OBJ_INFO_WITH_DEFAULT_VALUE(0, share, GLFWwindow, 1, "null")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwDestroyWindow, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwWindowShouldClose, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowShouldClose, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowTitle, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowTitle, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, title, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowIcon, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, images, IS_ARRAY, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowPos, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(1, xpos, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, ypos, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowPos, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, xpos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ypos, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowSize, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(1, width, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, height, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowSizeLimits, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, minwidth, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, minheight, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, maxwidth, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, maxheight, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowAspectRatio, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, numer, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, denom, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowSize, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetFramebufferSize arginfo_glfwGetWindowSize

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowFrameSize, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(1, left, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, top, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, right, IS_LONG, 1)
	ZEND_ARG_TYPE_INFO(1, bottom, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowContentScale, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(1, xscale, IS_DOUBLE, 1)
	ZEND_ARG_TYPE_INFO(1, yscale, IS_DOUBLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowOpacity, 0, 1, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowOpacity, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, opacity, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwIconifyWindow arginfo_glfwDestroyWindow

#define arginfo_glfwRestoreWindow arginfo_glfwDestroyWindow

#define arginfo_glfwMaximizeWindow arginfo_glfwDestroyWindow

#define arginfo_glfwShowWindow arginfo_glfwDestroyWindow

#define arginfo_glfwHideWindow arginfo_glfwDestroyWindow

#define arginfo_glfwFocusWindow arginfo_glfwDestroyWindow

#define arginfo_glfwRequestWindowAttention arginfo_glfwDestroyWindow

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwGetWindowMonitor, 0, 1, GLFWmonitor, 1)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowMonitor, 0, 7, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_OBJ_INFO(0, monitor, GLFWmonitor, 1)
	ZEND_ARG_TYPE_INFO(0, xpos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, ypos, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, width, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, height, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, refreshRate, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetWindowAttrib, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, attrib, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowAttrib, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, attrib, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowUserPointer, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetWindowUserPointer arginfo_glfwWindowShouldClose

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetWindowPosCallback, 0, 2, IS_CALLABLE, 1)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, callback, IS_CALLABLE, 1)
ZEND_END_ARG_INFO()

#define arginfo_glfwSetWindowSizeCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetWindowCloseCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetWindowRefreshCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetWindowFocusCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetWindowIconifyCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetWindowMaximizeCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetFramebufferSizeCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetWindowContentScaleCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetKeyCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetCharCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetCharModsCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetMouseButtonCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetCursorPosCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetCursorEnterCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetScrollCallback arginfo_glfwSetWindowPosCallback

#define arginfo_glfwSetDropCallback arginfo_glfwSetWindowPosCallback

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetInputMode, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetInputMode, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwRawMouseMotionSupported arginfo_glfwInit

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetKeyName, 0, 2, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, key, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, scancode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetKeyScancode, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, key, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetCursorPos, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(1, xpos, IS_DOUBLE, 1)
	ZEND_ARG_TYPE_INFO(1, ypos, IS_DOUBLE, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetCursorPos, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, xpos, IS_DOUBLE, 0)
	ZEND_ARG_TYPE_INFO(0, ypos, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetKey, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, key, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetMouseButton, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, button, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwCreateCursor, 0, 3, GLFWcursor, 1)
	ZEND_ARG_OBJ_INFO(0, image, GLFWimage, 0)
	ZEND_ARG_TYPE_INFO(0, xhot, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, yhot, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwCreateStandardCursor, 0, 1, GLFWcursor, 1)
	ZEND_ARG_TYPE_INFO(0, shape, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwDestroyCursor, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, cursor, GLFWcursor, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetCursor, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_OBJ_INFO(0, cursor, GLFWcursor, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwJoystickPresent, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, jid, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetJoystickAxes, 0, 1, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(0, jid, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetJoystickButtons arginfo_glfwGetJoystickAxes

#define arginfo_glfwGetJoystickHats arginfo_glfwGetJoystickAxes

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetJoystickName, 0, 1, IS_STRING, 1)
	ZEND_ARG_TYPE_INFO(0, jid, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetJoystickGUID arginfo_glfwGetJoystickName

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetJoystickUserPointer, 0, 2, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, jid, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetJoystickUserPointer arginfo_glfwJoystickPresent

#define arginfo_glfwJoystickIsGamepad arginfo_glfwJoystickPresent

#define arginfo_glfwSetJoystickCallback arginfo_glfwSetErrorCallback

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwUpdateGamepadMappings, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, string, IS_STRING, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetGamepadName arginfo_glfwGetJoystickName

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetGamepadState, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, jid, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(1, state, GLFWgamepadstate, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetClipboardString, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 1)
	ZEND_ARG_TYPE_INFO(0, string, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetClipboardString, 0, 1, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 1)
ZEND_END_ARG_INFO()

#define arginfo_glfwPollEvents arginfo_glfwTerminate

#define arginfo_glfwWaitEvents arginfo_glfwTerminate

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwWaitEventsTimeout, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, timeout, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwPostEmptyEvent arginfo_glfwTerminate

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetTime, 0, 0, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSetTime, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, time, IS_DOUBLE, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_MASK_EX(arginfo_glfwGetTimerValue, 0, 0, MAY_BE_LONG|MAY_BE_STRING)
ZEND_END_ARG_INFO()

#define arginfo_glfwGetTimerFrequency arginfo_glfwGetTimerValue

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwMakeContextCurrent, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_glfwGetCurrentContext, 0, 0, GLFWwindow, 1)
ZEND_END_ARG_INFO()

#define arginfo_glfwSwapBuffers arginfo_glfwDestroyWindow

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwSwapInterval, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, interval, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwExtensionSupported, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, extension, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetProcAddress, 0, 1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, procname, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwInitVulkanLoader, 0, 1, IS_VOID, 0)
	ZEND_ARG_TYPE_INFO(0, loader, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_glfwVulkanSupported arginfo_glfwInit

#define arginfo_glfwGetRequiredInstanceExtensions arginfo_glfwGetMonitors

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetPhysicalDevicePresentationSupport, 0, 3, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, instance, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, queuefamily, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwGetInstanceProcAddress, 0, 2, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, instance, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, procname, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_glfwCreateWindowSurface, 0, 4, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, instance, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, window, GLFWwindow, 0)
	ZEND_ARG_TYPE_INFO(0, allocator, IS_LONG, 0)
	ZEND_ARG_TYPE_MASK(1, surface, MAY_BE_LONG|MAY_BE_STRING|MAY_BE_NULL, NULL)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_GLFWwindow___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_GLFWwindow_pointer arginfo_glfwInit

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_GLFWwindow_fromPointer, 0, 1, IS_STATIC, 1)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_GLFWmonitor___construct arginfo_class_GLFWwindow___construct

#define arginfo_class_GLFWmonitor_pointer arginfo_glfwInit

#define arginfo_class_GLFWmonitor_fromPointer arginfo_class_GLFWwindow_fromPointer

#define arginfo_class_GLFWcursor___construct arginfo_class_GLFWwindow___construct

#define arginfo_class_GLFWcursor_pointer arginfo_glfwInit

#define arginfo_class_GLFWcursor_fromPointer arginfo_class_GLFWwindow_fromPointer

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_GLFWgammaramp___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, red, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, green, IS_ARRAY, 0, "[]")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, blue, IS_ARRAY, 0, "[]")
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_GLFWimage___construct, 0, 0, 0)
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, width, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, height, IS_LONG, 0, "0")
	ZEND_ARG_TYPE_INFO_WITH_DEFAULT_VALUE(0, pixels, IS_STRING, 0, "\"\"")
ZEND_END_ARG_INFO()

ZEND_FUNCTION(glfwInit);
ZEND_FUNCTION(glfwTerminate);
ZEND_FUNCTION(glfwInitHint);
ZEND_FUNCTION(glfwInitAllocator);
ZEND_FUNCTION(glfwGetVersion);
ZEND_FUNCTION(glfwGetVersionString);
ZEND_FUNCTION(glfwGetError);
ZEND_FUNCTION(glfwSetErrorCallback);
ZEND_FUNCTION(glfwGetPlatform);
ZEND_FUNCTION(glfwPlatformSupported);
ZEND_FUNCTION(glfwGetMonitors);
ZEND_FUNCTION(glfwGetPrimaryMonitor);
ZEND_FUNCTION(glfwGetMonitorPos);
ZEND_FUNCTION(glfwGetMonitorWorkarea);
ZEND_FUNCTION(glfwGetMonitorPhysicalSize);
ZEND_FUNCTION(glfwGetMonitorContentScale);
ZEND_FUNCTION(glfwGetMonitorName);
ZEND_FUNCTION(glfwSetMonitorUserPointer);
ZEND_FUNCTION(glfwGetMonitorUserPointer);
ZEND_FUNCTION(glfwSetMonitorCallback);
ZEND_FUNCTION(glfwGetVideoModes);
ZEND_FUNCTION(glfwGetVideoMode);
ZEND_FUNCTION(glfwSetGamma);
ZEND_FUNCTION(glfwGetGammaRamp);
ZEND_FUNCTION(glfwSetGammaRamp);
ZEND_FUNCTION(glfwDefaultWindowHints);
ZEND_FUNCTION(glfwWindowHint);
ZEND_FUNCTION(glfwWindowHintString);
ZEND_FUNCTION(glfwCreateWindow);
ZEND_FUNCTION(glfwDestroyWindow);
ZEND_FUNCTION(glfwWindowShouldClose);
ZEND_FUNCTION(glfwSetWindowShouldClose);
ZEND_FUNCTION(glfwGetWindowTitle);
ZEND_FUNCTION(glfwSetWindowTitle);
ZEND_FUNCTION(glfwSetWindowIcon);
ZEND_FUNCTION(glfwGetWindowPos);
ZEND_FUNCTION(glfwSetWindowPos);
ZEND_FUNCTION(glfwGetWindowSize);
ZEND_FUNCTION(glfwSetWindowSizeLimits);
ZEND_FUNCTION(glfwSetWindowAspectRatio);
ZEND_FUNCTION(glfwSetWindowSize);
ZEND_FUNCTION(glfwGetFramebufferSize);
ZEND_FUNCTION(glfwGetWindowFrameSize);
ZEND_FUNCTION(glfwGetWindowContentScale);
ZEND_FUNCTION(glfwGetWindowOpacity);
ZEND_FUNCTION(glfwSetWindowOpacity);
ZEND_FUNCTION(glfwIconifyWindow);
ZEND_FUNCTION(glfwRestoreWindow);
ZEND_FUNCTION(glfwMaximizeWindow);
ZEND_FUNCTION(glfwShowWindow);
ZEND_FUNCTION(glfwHideWindow);
ZEND_FUNCTION(glfwFocusWindow);
ZEND_FUNCTION(glfwRequestWindowAttention);
ZEND_FUNCTION(glfwGetWindowMonitor);
ZEND_FUNCTION(glfwSetWindowMonitor);
ZEND_FUNCTION(glfwGetWindowAttrib);
ZEND_FUNCTION(glfwSetWindowAttrib);
ZEND_FUNCTION(glfwSetWindowUserPointer);
ZEND_FUNCTION(glfwGetWindowUserPointer);
ZEND_FUNCTION(glfwSetWindowPosCallback);
ZEND_FUNCTION(glfwSetWindowSizeCallback);
ZEND_FUNCTION(glfwSetWindowCloseCallback);
ZEND_FUNCTION(glfwSetWindowRefreshCallback);
ZEND_FUNCTION(glfwSetWindowFocusCallback);
ZEND_FUNCTION(glfwSetWindowIconifyCallback);
ZEND_FUNCTION(glfwSetWindowMaximizeCallback);
ZEND_FUNCTION(glfwSetFramebufferSizeCallback);
ZEND_FUNCTION(glfwSetWindowContentScaleCallback);
ZEND_FUNCTION(glfwSetKeyCallback);
ZEND_FUNCTION(glfwSetCharCallback);
ZEND_FUNCTION(glfwSetCharModsCallback);
ZEND_FUNCTION(glfwSetMouseButtonCallback);
ZEND_FUNCTION(glfwSetCursorPosCallback);
ZEND_FUNCTION(glfwSetCursorEnterCallback);
ZEND_FUNCTION(glfwSetScrollCallback);
ZEND_FUNCTION(glfwSetDropCallback);
ZEND_FUNCTION(glfwGetInputMode);
ZEND_FUNCTION(glfwSetInputMode);
ZEND_FUNCTION(glfwRawMouseMotionSupported);
ZEND_FUNCTION(glfwGetKeyName);
ZEND_FUNCTION(glfwGetKeyScancode);
ZEND_FUNCTION(glfwGetCursorPos);
ZEND_FUNCTION(glfwSetCursorPos);
ZEND_FUNCTION(glfwGetKey);
ZEND_FUNCTION(glfwGetMouseButton);
ZEND_FUNCTION(glfwCreateCursor);
ZEND_FUNCTION(glfwCreateStandardCursor);
ZEND_FUNCTION(glfwDestroyCursor);
ZEND_FUNCTION(glfwSetCursor);
ZEND_FUNCTION(glfwJoystickPresent);
ZEND_FUNCTION(glfwGetJoystickAxes);
ZEND_FUNCTION(glfwGetJoystickButtons);
ZEND_FUNCTION(glfwGetJoystickHats);
ZEND_FUNCTION(glfwGetJoystickName);
ZEND_FUNCTION(glfwGetJoystickGUID);
ZEND_FUNCTION(glfwSetJoystickUserPointer);
ZEND_FUNCTION(glfwGetJoystickUserPointer);
ZEND_FUNCTION(glfwJoystickIsGamepad);
ZEND_FUNCTION(glfwSetJoystickCallback);
ZEND_FUNCTION(glfwUpdateGamepadMappings);
ZEND_FUNCTION(glfwGetGamepadName);
ZEND_FUNCTION(glfwGetGamepadState);
ZEND_FUNCTION(glfwSetClipboardString);
ZEND_FUNCTION(glfwGetClipboardString);
ZEND_FUNCTION(glfwPollEvents);
ZEND_FUNCTION(glfwWaitEvents);
ZEND_FUNCTION(glfwWaitEventsTimeout);
ZEND_FUNCTION(glfwPostEmptyEvent);
ZEND_FUNCTION(glfwGetTime);
ZEND_FUNCTION(glfwSetTime);
ZEND_FUNCTION(glfwGetTimerValue);
ZEND_FUNCTION(glfwGetTimerFrequency);
ZEND_FUNCTION(glfwMakeContextCurrent);
ZEND_FUNCTION(glfwGetCurrentContext);
ZEND_FUNCTION(glfwSwapBuffers);
ZEND_FUNCTION(glfwSwapInterval);
ZEND_FUNCTION(glfwExtensionSupported);
ZEND_FUNCTION(glfwGetProcAddress);
ZEND_FUNCTION(glfwInitVulkanLoader);
ZEND_FUNCTION(glfwVulkanSupported);
ZEND_FUNCTION(glfwGetRequiredInstanceExtensions);
ZEND_FUNCTION(glfwGetPhysicalDevicePresentationSupport);
ZEND_FUNCTION(glfwGetInstanceProcAddress);
ZEND_FUNCTION(glfwCreateWindowSurface);
ZEND_METHOD(GLFWwindow, __construct);
ZEND_METHOD(GLFWwindow, pointer);
ZEND_METHOD(GLFWwindow, fromPointer);
ZEND_METHOD(GLFWmonitor, __construct);
ZEND_METHOD(GLFWmonitor, pointer);
ZEND_METHOD(GLFWmonitor, fromPointer);
ZEND_METHOD(GLFWcursor, __construct);
ZEND_METHOD(GLFWcursor, pointer);
ZEND_METHOD(GLFWcursor, fromPointer);
ZEND_METHOD(GLFWgammaramp, __construct);
ZEND_METHOD(GLFWimage, __construct);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(glfwInit, arginfo_glfwInit)
	ZEND_FE(glfwTerminate, arginfo_glfwTerminate)
	ZEND_FE(glfwInitHint, arginfo_glfwInitHint)
	ZEND_FE(glfwInitAllocator, arginfo_glfwInitAllocator)
	ZEND_FE(glfwGetVersion, arginfo_glfwGetVersion)
	ZEND_FE(glfwGetVersionString, arginfo_glfwGetVersionString)
	ZEND_FE(glfwGetError, arginfo_glfwGetError)
	ZEND_FE(glfwSetErrorCallback, arginfo_glfwSetErrorCallback)
	ZEND_FE(glfwGetPlatform, arginfo_glfwGetPlatform)
	ZEND_FE(glfwPlatformSupported, arginfo_glfwPlatformSupported)
	ZEND_FE(glfwGetMonitors, arginfo_glfwGetMonitors)
	ZEND_FE(glfwGetPrimaryMonitor, arginfo_glfwGetPrimaryMonitor)
	ZEND_FE(glfwGetMonitorPos, arginfo_glfwGetMonitorPos)
	ZEND_FE(glfwGetMonitorWorkarea, arginfo_glfwGetMonitorWorkarea)
	ZEND_FE(glfwGetMonitorPhysicalSize, arginfo_glfwGetMonitorPhysicalSize)
	ZEND_FE(glfwGetMonitorContentScale, arginfo_glfwGetMonitorContentScale)
	ZEND_FE(glfwGetMonitorName, arginfo_glfwGetMonitorName)
	ZEND_FE(glfwSetMonitorUserPointer, arginfo_glfwSetMonitorUserPointer)
	ZEND_FE(glfwGetMonitorUserPointer, arginfo_glfwGetMonitorUserPointer)
	ZEND_FE(glfwSetMonitorCallback, arginfo_glfwSetMonitorCallback)
	ZEND_FE(glfwGetVideoModes, arginfo_glfwGetVideoModes)
	ZEND_FE(glfwGetVideoMode, arginfo_glfwGetVideoMode)
	ZEND_FE(glfwSetGamma, arginfo_glfwSetGamma)
	ZEND_FE(glfwGetGammaRamp, arginfo_glfwGetGammaRamp)
	ZEND_FE(glfwSetGammaRamp, arginfo_glfwSetGammaRamp)
	ZEND_FE(glfwDefaultWindowHints, arginfo_glfwDefaultWindowHints)
	ZEND_FE(glfwWindowHint, arginfo_glfwWindowHint)
	ZEND_FE(glfwWindowHintString, arginfo_glfwWindowHintString)
	ZEND_FE(glfwCreateWindow, arginfo_glfwCreateWindow)
	ZEND_FE(glfwDestroyWindow, arginfo_glfwDestroyWindow)
	ZEND_FE(glfwWindowShouldClose, arginfo_glfwWindowShouldClose)
	ZEND_FE(glfwSetWindowShouldClose, arginfo_glfwSetWindowShouldClose)
	ZEND_FE(glfwGetWindowTitle, arginfo_glfwGetWindowTitle)
	ZEND_FE(glfwSetWindowTitle, arginfo_glfwSetWindowTitle)
	ZEND_FE(glfwSetWindowIcon, arginfo_glfwSetWindowIcon)
	ZEND_FE(glfwGetWindowPos, arginfo_glfwGetWindowPos)
	ZEND_FE(glfwSetWindowPos, arginfo_glfwSetWindowPos)
	ZEND_FE(glfwGetWindowSize, arginfo_glfwGetWindowSize)
	ZEND_FE(glfwSetWindowSizeLimits, arginfo_glfwSetWindowSizeLimits)
	ZEND_FE(glfwSetWindowAspectRatio, arginfo_glfwSetWindowAspectRatio)
	ZEND_FE(glfwSetWindowSize, arginfo_glfwSetWindowSize)
	ZEND_FE(glfwGetFramebufferSize, arginfo_glfwGetFramebufferSize)
	ZEND_FE(glfwGetWindowFrameSize, arginfo_glfwGetWindowFrameSize)
	ZEND_FE(glfwGetWindowContentScale, arginfo_glfwGetWindowContentScale)
	ZEND_FE(glfwGetWindowOpacity, arginfo_glfwGetWindowOpacity)
	ZEND_FE(glfwSetWindowOpacity, arginfo_glfwSetWindowOpacity)
	ZEND_FE(glfwIconifyWindow, arginfo_glfwIconifyWindow)
	ZEND_FE(glfwRestoreWindow, arginfo_glfwRestoreWindow)
	ZEND_FE(glfwMaximizeWindow, arginfo_glfwMaximizeWindow)
	ZEND_FE(glfwShowWindow, arginfo_glfwShowWindow)
	ZEND_FE(glfwHideWindow, arginfo_glfwHideWindow)
	ZEND_FE(glfwFocusWindow, arginfo_glfwFocusWindow)
	ZEND_FE(glfwRequestWindowAttention, arginfo_glfwRequestWindowAttention)
	ZEND_FE(glfwGetWindowMonitor, arginfo_glfwGetWindowMonitor)
	ZEND_FE(glfwSetWindowMonitor, arginfo_glfwSetWindowMonitor)
	ZEND_FE(glfwGetWindowAttrib, arginfo_glfwGetWindowAttrib)
	ZEND_FE(glfwSetWindowAttrib, arginfo_glfwSetWindowAttrib)
	ZEND_FE(glfwSetWindowUserPointer, arginfo_glfwSetWindowUserPointer)
	ZEND_FE(glfwGetWindowUserPointer, arginfo_glfwGetWindowUserPointer)
	ZEND_FE(glfwSetWindowPosCallback, arginfo_glfwSetWindowPosCallback)
	ZEND_FE(glfwSetWindowSizeCallback, arginfo_glfwSetWindowSizeCallback)
	ZEND_FE(glfwSetWindowCloseCallback, arginfo_glfwSetWindowCloseCallback)
	ZEND_FE(glfwSetWindowRefreshCallback, arginfo_glfwSetWindowRefreshCallback)
	ZEND_FE(glfwSetWindowFocusCallback, arginfo_glfwSetWindowFocusCallback)
	ZEND_FE(glfwSetWindowIconifyCallback, arginfo_glfwSetWindowIconifyCallback)
	ZEND_FE(glfwSetWindowMaximizeCallback, arginfo_glfwSetWindowMaximizeCallback)
	ZEND_FE(glfwSetFramebufferSizeCallback, arginfo_glfwSetFramebufferSizeCallback)
	ZEND_FE(glfwSetWindowContentScaleCallback, arginfo_glfwSetWindowContentScaleCallback)
	ZEND_FE(glfwSetKeyCallback, arginfo_glfwSetKeyCallback)
	ZEND_FE(glfwSetCharCallback, arginfo_glfwSetCharCallback)
	ZEND_FE(glfwSetCharModsCallback, arginfo_glfwSetCharModsCallback)
	ZEND_FE(glfwSetMouseButtonCallback, arginfo_glfwSetMouseButtonCallback)
	ZEND_FE(glfwSetCursorPosCallback, arginfo_glfwSetCursorPosCallback)
	ZEND_FE(glfwSetCursorEnterCallback, arginfo_glfwSetCursorEnterCallback)
	ZEND_FE(glfwSetScrollCallback, arginfo_glfwSetScrollCallback)
	ZEND_FE(glfwSetDropCallback, arginfo_glfwSetDropCallback)
	ZEND_FE(glfwGetInputMode, arginfo_glfwGetInputMode)
	ZEND_FE(glfwSetInputMode, arginfo_glfwSetInputMode)
	ZEND_FE(glfwRawMouseMotionSupported, arginfo_glfwRawMouseMotionSupported)
	ZEND_FE(glfwGetKeyName, arginfo_glfwGetKeyName)
	ZEND_FE(glfwGetKeyScancode, arginfo_glfwGetKeyScancode)
	ZEND_FE(glfwGetCursorPos, arginfo_glfwGetCursorPos)
	ZEND_FE(glfwSetCursorPos, arginfo_glfwSetCursorPos)
	ZEND_FE(glfwGetKey, arginfo_glfwGetKey)
	ZEND_FE(glfwGetMouseButton, arginfo_glfwGetMouseButton)
	ZEND_FE(glfwCreateCursor, arginfo_glfwCreateCursor)
	ZEND_FE(glfwCreateStandardCursor, arginfo_glfwCreateStandardCursor)
	ZEND_FE(glfwDestroyCursor, arginfo_glfwDestroyCursor)
	ZEND_FE(glfwSetCursor, arginfo_glfwSetCursor)
	ZEND_FE(glfwJoystickPresent, arginfo_glfwJoystickPresent)
	ZEND_FE(glfwGetJoystickAxes, arginfo_glfwGetJoystickAxes)
	ZEND_FE(glfwGetJoystickButtons, arginfo_glfwGetJoystickButtons)
	ZEND_FE(glfwGetJoystickHats, arginfo_glfwGetJoystickHats)
	ZEND_FE(glfwGetJoystickName, arginfo_glfwGetJoystickName)
	ZEND_FE(glfwGetJoystickGUID, arginfo_glfwGetJoystickGUID)
	ZEND_FE(glfwSetJoystickUserPointer, arginfo_glfwSetJoystickUserPointer)
	ZEND_FE(glfwGetJoystickUserPointer, arginfo_glfwGetJoystickUserPointer)
	ZEND_FE(glfwJoystickIsGamepad, arginfo_glfwJoystickIsGamepad)
	ZEND_FE(glfwSetJoystickCallback, arginfo_glfwSetJoystickCallback)
	ZEND_FE(glfwUpdateGamepadMappings, arginfo_glfwUpdateGamepadMappings)
	ZEND_FE(glfwGetGamepadName, arginfo_glfwGetGamepadName)
	ZEND_FE(glfwGetGamepadState, arginfo_glfwGetGamepadState)
	ZEND_FE(glfwSetClipboardString, arginfo_glfwSetClipboardString)
	ZEND_FE(glfwGetClipboardString, arginfo_glfwGetClipboardString)
	ZEND_FE(glfwPollEvents, arginfo_glfwPollEvents)
	ZEND_FE(glfwWaitEvents, arginfo_glfwWaitEvents)
	ZEND_FE(glfwWaitEventsTimeout, arginfo_glfwWaitEventsTimeout)
	ZEND_FE(glfwPostEmptyEvent, arginfo_glfwPostEmptyEvent)
	ZEND_FE(glfwGetTime, arginfo_glfwGetTime)
	ZEND_FE(glfwSetTime, arginfo_glfwSetTime)
	ZEND_FE(glfwGetTimerValue, arginfo_glfwGetTimerValue)
	ZEND_FE(glfwGetTimerFrequency, arginfo_glfwGetTimerFrequency)
	ZEND_FE(glfwMakeContextCurrent, arginfo_glfwMakeContextCurrent)
	ZEND_FE(glfwGetCurrentContext, arginfo_glfwGetCurrentContext)
	ZEND_FE(glfwSwapBuffers, arginfo_glfwSwapBuffers)
	ZEND_FE(glfwSwapInterval, arginfo_glfwSwapInterval)
	ZEND_FE(glfwExtensionSupported, arginfo_glfwExtensionSupported)
	ZEND_FE(glfwGetProcAddress, arginfo_glfwGetProcAddress)
	ZEND_FE(glfwInitVulkanLoader, arginfo_glfwInitVulkanLoader)
	ZEND_FE(glfwVulkanSupported, arginfo_glfwVulkanSupported)
	ZEND_FE(glfwGetRequiredInstanceExtensions, arginfo_glfwGetRequiredInstanceExtensions)
	ZEND_FE(glfwGetPhysicalDevicePresentationSupport, arginfo_glfwGetPhysicalDevicePresentationSupport)
	ZEND_FE(glfwGetInstanceProcAddress, arginfo_glfwGetInstanceProcAddress)
	ZEND_FE(glfwCreateWindowSurface, arginfo_glfwCreateWindowSurface)
	ZEND_FE_END
};

static const zend_function_entry class_GLFWwindow_methods[] = {
	ZEND_ME(GLFWwindow, __construct, arginfo_class_GLFWwindow___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(GLFWwindow, pointer, arginfo_class_GLFWwindow_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(GLFWwindow, fromPointer, arginfo_class_GLFWwindow_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_GLFWmonitor_methods[] = {
	ZEND_ME(GLFWmonitor, __construct, arginfo_class_GLFWmonitor___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(GLFWmonitor, pointer, arginfo_class_GLFWmonitor_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(GLFWmonitor, fromPointer, arginfo_class_GLFWmonitor_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_GLFWcursor_methods[] = {
	ZEND_ME(GLFWcursor, __construct, arginfo_class_GLFWcursor___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(GLFWcursor, pointer, arginfo_class_GLFWcursor_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(GLFWcursor, fromPointer, arginfo_class_GLFWcursor_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_GLFWgammaramp_methods[] = {
	ZEND_ME(GLFWgammaramp, __construct, arginfo_class_GLFWgammaramp___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_GLFWimage_methods[] = {
	ZEND_ME(GLFWimage, __construct, arginfo_class_GLFWimage___construct, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static void register_glfw3_symbols(int module_number)
{
	REGISTER_LONG_CONSTANT("GLFW_VERSION_MAJOR", GLFW_VERSION_MAJOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_VERSION_MINOR", GLFW_VERSION_MINOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_VERSION_REVISION", GLFW_VERSION_REVISION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_TRUE", GLFW_TRUE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FALSE", GLFW_FALSE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_DONT_CARE", GLFW_DONT_CARE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NO_ERROR", GLFW_NO_ERROR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NOT_INITIALIZED", GLFW_NOT_INITIALIZED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NO_CURRENT_CONTEXT", GLFW_NO_CURRENT_CONTEXT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_INVALID_ENUM", GLFW_INVALID_ENUM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_INVALID_VALUE", GLFW_INVALID_VALUE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OUT_OF_MEMORY", GLFW_OUT_OF_MEMORY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_API_UNAVAILABLE", GLFW_API_UNAVAILABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_VERSION_UNAVAILABLE", GLFW_VERSION_UNAVAILABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_ERROR", GLFW_PLATFORM_ERROR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FORMAT_UNAVAILABLE", GLFW_FORMAT_UNAVAILABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NO_WINDOW_CONTEXT", GLFW_NO_WINDOW_CONTEXT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CURSOR_UNAVAILABLE", GLFW_CURSOR_UNAVAILABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FEATURE_UNAVAILABLE", GLFW_FEATURE_UNAVAILABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FEATURE_UNIMPLEMENTED", GLFW_FEATURE_UNIMPLEMENTED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_UNAVAILABLE", GLFW_PLATFORM_UNAVAILABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FOCUSED", GLFW_FOCUSED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ICONIFIED", GLFW_ICONIFIED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RESIZABLE", GLFW_RESIZABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_VISIBLE", GLFW_VISIBLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_DECORATED", GLFW_DECORATED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_AUTO_ICONIFY", GLFW_AUTO_ICONIFY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FLOATING", GLFW_FLOATING, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MAXIMIZED", GLFW_MAXIMIZED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CENTER_CURSOR", GLFW_CENTER_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_TRANSPARENT_FRAMEBUFFER", GLFW_TRANSPARENT_FRAMEBUFFER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HOVERED", GLFW_HOVERED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_FOCUS_ON_SHOW", GLFW_FOCUS_ON_SHOW, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_PASSTHROUGH", GLFW_MOUSE_PASSTHROUGH, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_POSITION_X", GLFW_POSITION_X, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_POSITION_Y", GLFW_POSITION_Y, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RED_BITS", GLFW_RED_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GREEN_BITS", GLFW_GREEN_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_BLUE_BITS", GLFW_BLUE_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ALPHA_BITS", GLFW_ALPHA_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_DEPTH_BITS", GLFW_DEPTH_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_STENCIL_BITS", GLFW_STENCIL_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ACCUM_RED_BITS", GLFW_ACCUM_RED_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ACCUM_GREEN_BITS", GLFW_ACCUM_GREEN_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ACCUM_BLUE_BITS", GLFW_ACCUM_BLUE_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ACCUM_ALPHA_BITS", GLFW_ACCUM_ALPHA_BITS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_AUX_BUFFERS", GLFW_AUX_BUFFERS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_STEREO", GLFW_STEREO, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_SAMPLES", GLFW_SAMPLES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_SRGB_CAPABLE", GLFW_SRGB_CAPABLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_REFRESH_RATE", GLFW_REFRESH_RATE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_DOUBLEBUFFER", GLFW_DOUBLEBUFFER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CLIENT_API", GLFW_CLIENT_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_VERSION_MAJOR", GLFW_CONTEXT_VERSION_MAJOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_VERSION_MINOR", GLFW_CONTEXT_VERSION_MINOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_REVISION", GLFW_CONTEXT_REVISION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_ROBUSTNESS", GLFW_CONTEXT_ROBUSTNESS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_FORWARD_COMPAT", GLFW_OPENGL_FORWARD_COMPAT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_DEBUG", GLFW_CONTEXT_DEBUG, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_DEBUG_CONTEXT", GLFW_OPENGL_DEBUG_CONTEXT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_PROFILE", GLFW_OPENGL_PROFILE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_RELEASE_BEHAVIOR", GLFW_CONTEXT_RELEASE_BEHAVIOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_NO_ERROR", GLFW_CONTEXT_NO_ERROR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONTEXT_CREATION_API", GLFW_CONTEXT_CREATION_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_SCALE_TO_MONITOR", GLFW_SCALE_TO_MONITOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_SCALE_FRAMEBUFFER", GLFW_SCALE_FRAMEBUFFER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_COCOA_RETINA_FRAMEBUFFER", GLFW_COCOA_RETINA_FRAMEBUFFER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_COCOA_FRAME_NAME", GLFW_COCOA_FRAME_NAME, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_COCOA_GRAPHICS_SWITCHING", GLFW_COCOA_GRAPHICS_SWITCHING, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_X11_CLASS_NAME", GLFW_X11_CLASS_NAME, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_X11_INSTANCE_NAME", GLFW_X11_INSTANCE_NAME, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_WIN32_KEYBOARD_MENU", GLFW_WIN32_KEYBOARD_MENU, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_WIN32_SHOWDEFAULT", GLFW_WIN32_SHOWDEFAULT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_WAYLAND_APP_ID", GLFW_WAYLAND_APP_ID, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NO_API", GLFW_NO_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_API", GLFW_OPENGL_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_ES_API", GLFW_OPENGL_ES_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NO_ROBUSTNESS", GLFW_NO_ROBUSTNESS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NO_RESET_NOTIFICATION", GLFW_NO_RESET_NOTIFICATION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_LOSE_CONTEXT_ON_RESET", GLFW_LOSE_CONTEXT_ON_RESET, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_ANY_PROFILE", GLFW_OPENGL_ANY_PROFILE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_CORE_PROFILE", GLFW_OPENGL_CORE_PROFILE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OPENGL_COMPAT_PROFILE", GLFW_OPENGL_COMPAT_PROFILE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CURSOR", GLFW_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_STICKY_KEYS", GLFW_STICKY_KEYS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_STICKY_MOUSE_BUTTONS", GLFW_STICKY_MOUSE_BUTTONS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_LOCK_KEY_MODS", GLFW_LOCK_KEY_MODS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RAW_MOUSE_MOTION", GLFW_RAW_MOUSE_MOTION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CURSOR_NORMAL", GLFW_CURSOR_NORMAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CURSOR_HIDDEN", GLFW_CURSOR_HIDDEN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CURSOR_DISABLED", GLFW_CURSOR_DISABLED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CURSOR_CAPTURED", GLFW_CURSOR_CAPTURED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANY_RELEASE_BEHAVIOR", GLFW_ANY_RELEASE_BEHAVIOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RELEASE_BEHAVIOR_FLUSH", GLFW_RELEASE_BEHAVIOR_FLUSH, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RELEASE_BEHAVIOR_NONE", GLFW_RELEASE_BEHAVIOR_NONE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NATIVE_CONTEXT_API", GLFW_NATIVE_CONTEXT_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_EGL_CONTEXT_API", GLFW_EGL_CONTEXT_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_OSMESA_CONTEXT_API", GLFW_OSMESA_CONTEXT_API, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_NONE", GLFW_ANGLE_PLATFORM_TYPE_NONE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_OPENGL", GLFW_ANGLE_PLATFORM_TYPE_OPENGL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_OPENGLES", GLFW_ANGLE_PLATFORM_TYPE_OPENGLES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_D3D9", GLFW_ANGLE_PLATFORM_TYPE_D3D9, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_D3D11", GLFW_ANGLE_PLATFORM_TYPE_D3D11, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_VULKAN", GLFW_ANGLE_PLATFORM_TYPE_VULKAN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE_METAL", GLFW_ANGLE_PLATFORM_TYPE_METAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_WAYLAND_PREFER_LIBDECOR", GLFW_WAYLAND_PREFER_LIBDECOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_WAYLAND_DISABLE_LIBDECOR", GLFW_WAYLAND_DISABLE_LIBDECOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANY_POSITION", GLFW_ANY_POSITION, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ARROW_CURSOR", GLFW_ARROW_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_IBEAM_CURSOR", GLFW_IBEAM_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CROSSHAIR_CURSOR", GLFW_CROSSHAIR_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_POINTING_HAND_CURSOR", GLFW_POINTING_HAND_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RESIZE_EW_CURSOR", GLFW_RESIZE_EW_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RESIZE_NS_CURSOR", GLFW_RESIZE_NS_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RESIZE_NWSE_CURSOR", GLFW_RESIZE_NWSE_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RESIZE_NESW_CURSOR", GLFW_RESIZE_NESW_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RESIZE_ALL_CURSOR", GLFW_RESIZE_ALL_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_NOT_ALLOWED_CURSOR", GLFW_NOT_ALLOWED_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HRESIZE_CURSOR", GLFW_HRESIZE_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_VRESIZE_CURSOR", GLFW_VRESIZE_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAND_CURSOR", GLFW_HAND_CURSOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANGLE_PLATFORM_TYPE", GLFW_ANGLE_PLATFORM_TYPE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM", GLFW_PLATFORM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_COCOA_CHDIR_RESOURCES", GLFW_COCOA_CHDIR_RESOURCES, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_COCOA_MENUBAR", GLFW_COCOA_MENUBAR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_X11_XCB_VULKAN_SURFACE", GLFW_X11_XCB_VULKAN_SURFACE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_WAYLAND_LIBDECOR", GLFW_WAYLAND_LIBDECOR, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_ANY_PLATFORM", GLFW_ANY_PLATFORM, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_WIN32", GLFW_PLATFORM_WIN32, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_COCOA", GLFW_PLATFORM_COCOA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_WAYLAND", GLFW_PLATFORM_WAYLAND, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_X11", GLFW_PLATFORM_X11, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PLATFORM_NULL", GLFW_PLATFORM_NULL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_CONNECTED", GLFW_CONNECTED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_DISCONNECTED", GLFW_DISCONNECTED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_HAT_BUTTONS", GLFW_JOYSTICK_HAT_BUTTONS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_RELEASE", GLFW_RELEASE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_PRESS", GLFW_PRESS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_REPEAT", GLFW_REPEAT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_CENTERED", GLFW_HAT_CENTERED, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_UP", GLFW_HAT_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_RIGHT", GLFW_HAT_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_DOWN", GLFW_HAT_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_LEFT", GLFW_HAT_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_RIGHT_UP", GLFW_HAT_RIGHT_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_RIGHT_DOWN", GLFW_HAT_RIGHT_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_LEFT_UP", GLFW_HAT_LEFT_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_HAT_LEFT_DOWN", GLFW_HAT_LEFT_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_UNKNOWN", GLFW_KEY_UNKNOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_SPACE", GLFW_KEY_SPACE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_APOSTROPHE", GLFW_KEY_APOSTROPHE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_COMMA", GLFW_KEY_COMMA, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_MINUS", GLFW_KEY_MINUS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_PERIOD", GLFW_KEY_PERIOD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_SLASH", GLFW_KEY_SLASH, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_0", GLFW_KEY_0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_1", GLFW_KEY_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_2", GLFW_KEY_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_3", GLFW_KEY_3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_4", GLFW_KEY_4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_5", GLFW_KEY_5, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_6", GLFW_KEY_6, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_7", GLFW_KEY_7, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_8", GLFW_KEY_8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_9", GLFW_KEY_9, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_SEMICOLON", GLFW_KEY_SEMICOLON, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_EQUAL", GLFW_KEY_EQUAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_A", GLFW_KEY_A, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_B", GLFW_KEY_B, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_C", GLFW_KEY_C, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_D", GLFW_KEY_D, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_E", GLFW_KEY_E, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F", GLFW_KEY_F, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_G", GLFW_KEY_G, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_H", GLFW_KEY_H, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_I", GLFW_KEY_I, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_J", GLFW_KEY_J, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_K", GLFW_KEY_K, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_L", GLFW_KEY_L, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_M", GLFW_KEY_M, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_N", GLFW_KEY_N, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_O", GLFW_KEY_O, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_P", GLFW_KEY_P, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_Q", GLFW_KEY_Q, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_R", GLFW_KEY_R, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_S", GLFW_KEY_S, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_T", GLFW_KEY_T, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_U", GLFW_KEY_U, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_V", GLFW_KEY_V, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_W", GLFW_KEY_W, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_X", GLFW_KEY_X, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_Y", GLFW_KEY_Y, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_Z", GLFW_KEY_Z, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LEFT_BRACKET", GLFW_KEY_LEFT_BRACKET, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_BACKSLASH", GLFW_KEY_BACKSLASH, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_RIGHT_BRACKET", GLFW_KEY_RIGHT_BRACKET, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_GRAVE_ACCENT", GLFW_KEY_GRAVE_ACCENT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_WORLD_1", GLFW_KEY_WORLD_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_WORLD_2", GLFW_KEY_WORLD_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_ESCAPE", GLFW_KEY_ESCAPE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_ENTER", GLFW_KEY_ENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_TAB", GLFW_KEY_TAB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_BACKSPACE", GLFW_KEY_BACKSPACE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_INSERT", GLFW_KEY_INSERT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_DELETE", GLFW_KEY_DELETE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_RIGHT", GLFW_KEY_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LEFT", GLFW_KEY_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_DOWN", GLFW_KEY_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_UP", GLFW_KEY_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_PAGE_UP", GLFW_KEY_PAGE_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_PAGE_DOWN", GLFW_KEY_PAGE_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_HOME", GLFW_KEY_HOME, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_END", GLFW_KEY_END, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_CAPS_LOCK", GLFW_KEY_CAPS_LOCK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_SCROLL_LOCK", GLFW_KEY_SCROLL_LOCK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_NUM_LOCK", GLFW_KEY_NUM_LOCK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_PRINT_SCREEN", GLFW_KEY_PRINT_SCREEN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_PAUSE", GLFW_KEY_PAUSE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F1", GLFW_KEY_F1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F2", GLFW_KEY_F2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F3", GLFW_KEY_F3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F4", GLFW_KEY_F4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F5", GLFW_KEY_F5, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F6", GLFW_KEY_F6, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F7", GLFW_KEY_F7, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F8", GLFW_KEY_F8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F9", GLFW_KEY_F9, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F10", GLFW_KEY_F10, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F11", GLFW_KEY_F11, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F12", GLFW_KEY_F12, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F13", GLFW_KEY_F13, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F14", GLFW_KEY_F14, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F15", GLFW_KEY_F15, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F16", GLFW_KEY_F16, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F17", GLFW_KEY_F17, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F18", GLFW_KEY_F18, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F19", GLFW_KEY_F19, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F20", GLFW_KEY_F20, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F21", GLFW_KEY_F21, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F22", GLFW_KEY_F22, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F23", GLFW_KEY_F23, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F24", GLFW_KEY_F24, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_F25", GLFW_KEY_F25, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_0", GLFW_KEY_KP_0, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_1", GLFW_KEY_KP_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_2", GLFW_KEY_KP_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_3", GLFW_KEY_KP_3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_4", GLFW_KEY_KP_4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_5", GLFW_KEY_KP_5, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_6", GLFW_KEY_KP_6, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_7", GLFW_KEY_KP_7, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_8", GLFW_KEY_KP_8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_9", GLFW_KEY_KP_9, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_DECIMAL", GLFW_KEY_KP_DECIMAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_DIVIDE", GLFW_KEY_KP_DIVIDE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_MULTIPLY", GLFW_KEY_KP_MULTIPLY, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_SUBTRACT", GLFW_KEY_KP_SUBTRACT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_ADD", GLFW_KEY_KP_ADD, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_ENTER", GLFW_KEY_KP_ENTER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_KP_EQUAL", GLFW_KEY_KP_EQUAL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LEFT_SHIFT", GLFW_KEY_LEFT_SHIFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LEFT_CONTROL", GLFW_KEY_LEFT_CONTROL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LEFT_ALT", GLFW_KEY_LEFT_ALT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LEFT_SUPER", GLFW_KEY_LEFT_SUPER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_RIGHT_SHIFT", GLFW_KEY_RIGHT_SHIFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_RIGHT_CONTROL", GLFW_KEY_RIGHT_CONTROL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_RIGHT_ALT", GLFW_KEY_RIGHT_ALT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_RIGHT_SUPER", GLFW_KEY_RIGHT_SUPER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_MENU", GLFW_KEY_MENU, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_KEY_LAST", GLFW_KEY_LAST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOD_SHIFT", GLFW_MOD_SHIFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOD_CONTROL", GLFW_MOD_CONTROL, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOD_ALT", GLFW_MOD_ALT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOD_SUPER", GLFW_MOD_SUPER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOD_CAPS_LOCK", GLFW_MOD_CAPS_LOCK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOD_NUM_LOCK", GLFW_MOD_NUM_LOCK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_1", GLFW_MOUSE_BUTTON_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_2", GLFW_MOUSE_BUTTON_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_3", GLFW_MOUSE_BUTTON_3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_4", GLFW_MOUSE_BUTTON_4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_5", GLFW_MOUSE_BUTTON_5, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_6", GLFW_MOUSE_BUTTON_6, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_7", GLFW_MOUSE_BUTTON_7, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_8", GLFW_MOUSE_BUTTON_8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_LAST", GLFW_MOUSE_BUTTON_LAST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_LEFT", GLFW_MOUSE_BUTTON_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_RIGHT", GLFW_MOUSE_BUTTON_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_MOUSE_BUTTON_MIDDLE", GLFW_MOUSE_BUTTON_MIDDLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_1", GLFW_JOYSTICK_1, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_2", GLFW_JOYSTICK_2, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_3", GLFW_JOYSTICK_3, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_4", GLFW_JOYSTICK_4, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_5", GLFW_JOYSTICK_5, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_6", GLFW_JOYSTICK_6, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_7", GLFW_JOYSTICK_7, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_8", GLFW_JOYSTICK_8, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_9", GLFW_JOYSTICK_9, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_10", GLFW_JOYSTICK_10, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_11", GLFW_JOYSTICK_11, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_12", GLFW_JOYSTICK_12, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_13", GLFW_JOYSTICK_13, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_14", GLFW_JOYSTICK_14, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_15", GLFW_JOYSTICK_15, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_16", GLFW_JOYSTICK_16, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_JOYSTICK_LAST", GLFW_JOYSTICK_LAST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_A", GLFW_GAMEPAD_BUTTON_A, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_B", GLFW_GAMEPAD_BUTTON_B, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_X", GLFW_GAMEPAD_BUTTON_X, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_Y", GLFW_GAMEPAD_BUTTON_Y, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_LEFT_BUMPER", GLFW_GAMEPAD_BUTTON_LEFT_BUMPER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER", GLFW_GAMEPAD_BUTTON_RIGHT_BUMPER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_BACK", GLFW_GAMEPAD_BUTTON_BACK, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_START", GLFW_GAMEPAD_BUTTON_START, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_GUIDE", GLFW_GAMEPAD_BUTTON_GUIDE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_LEFT_THUMB", GLFW_GAMEPAD_BUTTON_LEFT_THUMB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_RIGHT_THUMB", GLFW_GAMEPAD_BUTTON_RIGHT_THUMB, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_DPAD_UP", GLFW_GAMEPAD_BUTTON_DPAD_UP, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_DPAD_RIGHT", GLFW_GAMEPAD_BUTTON_DPAD_RIGHT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_DPAD_DOWN", GLFW_GAMEPAD_BUTTON_DPAD_DOWN, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_DPAD_LEFT", GLFW_GAMEPAD_BUTTON_DPAD_LEFT, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_LAST", GLFW_GAMEPAD_BUTTON_LAST, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_CROSS", GLFW_GAMEPAD_BUTTON_CROSS, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_CIRCLE", GLFW_GAMEPAD_BUTTON_CIRCLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_SQUARE", GLFW_GAMEPAD_BUTTON_SQUARE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_BUTTON_TRIANGLE", GLFW_GAMEPAD_BUTTON_TRIANGLE, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_LEFT_X", GLFW_GAMEPAD_AXIS_LEFT_X, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_LEFT_Y", GLFW_GAMEPAD_AXIS_LEFT_Y, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_RIGHT_X", GLFW_GAMEPAD_AXIS_RIGHT_X, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_RIGHT_Y", GLFW_GAMEPAD_AXIS_RIGHT_Y, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_LEFT_TRIGGER", GLFW_GAMEPAD_AXIS_LEFT_TRIGGER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER", GLFW_GAMEPAD_AXIS_RIGHT_TRIGGER, CONST_PERSISTENT);
	REGISTER_LONG_CONSTANT("GLFW_GAMEPAD_AXIS_LAST", GLFW_GAMEPAD_AXIS_LAST, CONST_PERSISTENT);
}

static zend_class_entry *register_class_GLFWwindow(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWwindow", class_GLFWwindow_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_GLFWmonitor(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWmonitor", class_GLFWmonitor_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_GLFWcursor(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWcursor", class_GLFWcursor_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_GLFWvidmode(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWvidmode", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_width_default_value;
	ZVAL_LONG(&property_width_default_value, 0);
	zend_string *property_width_name = zend_string_init("width", sizeof("width") - 1, 1);
	zend_declare_typed_property(class_entry, property_width_name, &property_width_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_width_name);

	zval property_height_default_value;
	ZVAL_LONG(&property_height_default_value, 0);
	zend_string *property_height_name = zend_string_init("height", sizeof("height") - 1, 1);
	zend_declare_typed_property(class_entry, property_height_name, &property_height_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_height_name);

	zval property_redBits_default_value;
	ZVAL_LONG(&property_redBits_default_value, 0);
	zend_string *property_redBits_name = zend_string_init("redBits", sizeof("redBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_redBits_name, &property_redBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_redBits_name);

	zval property_greenBits_default_value;
	ZVAL_LONG(&property_greenBits_default_value, 0);
	zend_string *property_greenBits_name = zend_string_init("greenBits", sizeof("greenBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_greenBits_name, &property_greenBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_greenBits_name);

	zval property_blueBits_default_value;
	ZVAL_LONG(&property_blueBits_default_value, 0);
	zend_string *property_blueBits_name = zend_string_init("blueBits", sizeof("blueBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_blueBits_name, &property_blueBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_blueBits_name);

	zval property_refreshRate_default_value;
	ZVAL_LONG(&property_refreshRate_default_value, 0);
	zend_string *property_refreshRate_name = zend_string_init("refreshRate", sizeof("refreshRate") - 1, 1);
	zend_declare_typed_property(class_entry, property_refreshRate_name, &property_refreshRate_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_refreshRate_name);

	return class_entry;
}

static zend_class_entry *register_class_GLFWgammaramp(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWgammaramp", class_GLFWgammaramp_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_red_default_value;
	ZVAL_EMPTY_ARRAY(&property_red_default_value);
	zend_string *property_red_name = zend_string_init("red", sizeof("red") - 1, 1);
	zend_declare_typed_property(class_entry, property_red_name, &property_red_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_red_name);

	zval property_green_default_value;
	ZVAL_EMPTY_ARRAY(&property_green_default_value);
	zend_string *property_green_name = zend_string_init("green", sizeof("green") - 1, 1);
	zend_declare_typed_property(class_entry, property_green_name, &property_green_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_green_name);

	zval property_blue_default_value;
	ZVAL_EMPTY_ARRAY(&property_blue_default_value);
	zend_string *property_blue_name = zend_string_init("blue", sizeof("blue") - 1, 1);
	zend_declare_typed_property(class_entry, property_blue_name, &property_blue_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_blue_name);

	return class_entry;
}

static zend_class_entry *register_class_GLFWimage(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWimage", class_GLFWimage_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_width_default_value;
	ZVAL_LONG(&property_width_default_value, 0);
	zend_string *property_width_name = zend_string_init("width", sizeof("width") - 1, 1);
	zend_declare_typed_property(class_entry, property_width_name, &property_width_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_width_name);

	zval property_height_default_value;
	ZVAL_LONG(&property_height_default_value, 0);
	zend_string *property_height_name = zend_string_init("height", sizeof("height") - 1, 1);
	zend_declare_typed_property(class_entry, property_height_name, &property_height_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_height_name);

	zval property_pixels_default_value;
	ZVAL_EMPTY_STRING(&property_pixels_default_value);
	zend_string *property_pixels_name = zend_string_init("pixels", sizeof("pixels") - 1, 1);
	zend_declare_typed_property(class_entry, property_pixels_name, &property_pixels_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING));
	zend_string_release(property_pixels_name);

	return class_entry;
}

static zend_class_entry *register_class_GLFWgamepadstate(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWgamepadstate", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_buttons_default_value;
	ZVAL_EMPTY_ARRAY(&property_buttons_default_value);
	zend_string *property_buttons_name = zend_string_init("buttons", sizeof("buttons") - 1, 1);
	zend_declare_typed_property(class_entry, property_buttons_name, &property_buttons_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_buttons_name);

	zval property_axes_default_value;
	ZVAL_EMPTY_ARRAY(&property_axes_default_value);
	zend_string *property_axes_name = zend_string_init("axes", sizeof("axes") - 1, 1);
	zend_declare_typed_property(class_entry, property_axes_name, &property_axes_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_axes_name);

	return class_entry;
}

static zend_class_entry *register_class_GLFWallocator(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "GLFWallocator", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_allocate_default_value;
	ZVAL_LONG(&property_allocate_default_value, 0);
	zend_string *property_allocate_name = zend_string_init("allocate", sizeof("allocate") - 1, 1);
	zend_declare_typed_property(class_entry, property_allocate_name, &property_allocate_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_allocate_name);

	zval property_reallocate_default_value;
	ZVAL_LONG(&property_reallocate_default_value, 0);
	zend_string *property_reallocate_name = zend_string_init("reallocate", sizeof("reallocate") - 1, 1);
	zend_declare_typed_property(class_entry, property_reallocate_name, &property_reallocate_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_reallocate_name);

	zval property_deallocate_default_value;
	ZVAL_LONG(&property_deallocate_default_value, 0);
	zend_string *property_deallocate_name = zend_string_init("deallocate", sizeof("deallocate") - 1, 1);
	zend_declare_typed_property(class_entry, property_deallocate_name, &property_deallocate_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_deallocate_name);

	zval property_user_default_value;
	ZVAL_LONG(&property_user_default_value, 0);
	zend_string *property_user_name = zend_string_init("user", sizeof("user") - 1, 1);
	zend_declare_typed_property(class_entry, property_user_name, &property_user_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_user_name);

	return class_entry;
}
