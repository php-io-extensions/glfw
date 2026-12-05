/*
 * The native-access functions GLFW 3.4 exports, declared here with ABI-identical opaque types
 * (pointers as void *, X11 ids as unsigned long, display ids as uint32_t) instead of through
 * glfw3native.h, so the build needs no Cocoa, X11, Xrandr, Wayland, GLX or EGL headers. Each
 * answers the handle as an int: an address or an id for another extension to adopt.
 */

#include "runtime.h"
#include "../stubs/glfw3native_arginfo.h"

#ifdef __APPLE__
void *glfwGetCocoaWindow(GLFWwindow *window);
void *glfwGetCocoaView(GLFWwindow *window);
uint32_t glfwGetCocoaMonitor(GLFWmonitor *monitor);
void *glfwGetNSGLContext(GLFWwindow *window);
#endif

#ifdef __linux__
void *glfwGetX11Display(void);
unsigned long glfwGetX11Window(GLFWwindow *window);
unsigned long glfwGetX11Adapter(GLFWmonitor *monitor);
unsigned long glfwGetX11Monitor(GLFWmonitor *monitor);
void *glfwGetWaylandDisplay(void);
void *glfwGetWaylandWindow(GLFWwindow *window);
void *glfwGetWaylandMonitor(GLFWmonitor *monitor);
void *glfwGetGLXContext(GLFWwindow *window);
unsigned long glfwGetGLXWindow(GLFWwindow *window);
void *glfwGetEGLDisplay(void);
void *glfwGetEGLContext(GLFWwindow *window);
void *glfwGetEGLSurface(GLFWwindow *window);
void glfwSetX11SelectionString(const char *string);
const char *glfwGetX11SelectionString(void);
#endif

/* GLFW builds OSMesa on macOS and Linux alike; an OSMesaContext is a pointer. */
int glfwGetOSMesaColorBuffer(GLFWwindow *window, int *width, int *height, int *format, void **buffer);
int glfwGetOSMesaDepthBuffer(GLFWwindow *window, int *width, int *height, int *bytesPerValue, void **buffer);
void *glfwGetOSMesaContext(GLFWwindow *window);

void glfw_register_glfw3native(int module_number)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}

#define GLFW_NATIVE_OF_WINDOW(fn) \
ZEND_FUNCTION(fn) \
{ \
	zend_object *window_obj; \
	ZEND_PARSE_PARAMETERS_START(1, 1) \
		Z_PARAM_OBJ_OF_CLASS(window_obj, glfw_ce_GLFWwindow) \
	ZEND_PARSE_PARAMETERS_END(); \
	GLFW_WINDOW_ARG(window, window_obj, 1) \
	RETURN_LONG((zend_long) (uintptr_t) fn(window)); \
}

#define GLFW_NATIVE_OF_MONITOR(fn) \
ZEND_FUNCTION(fn) \
{ \
	zend_object *monitor_obj; \
	ZEND_PARSE_PARAMETERS_START(1, 1) \
		Z_PARAM_OBJ_OF_CLASS(monitor_obj, glfw_ce_GLFWmonitor) \
	ZEND_PARSE_PARAMETERS_END(); \
	GLFW_MONITOR_ARG(monitor, monitor_obj, 1) \
	RETURN_LONG((zend_long) (uintptr_t) fn(monitor)); \
}

#define GLFW_NATIVE_GLOBAL(fn) \
ZEND_FUNCTION(fn) \
{ \
	ZEND_PARSE_PARAMETERS_NONE(); \
	RETURN_LONG((zend_long) (uintptr_t) fn()); \
}

#ifdef __APPLE__
GLFW_NATIVE_OF_WINDOW(glfwGetCocoaWindow)
GLFW_NATIVE_OF_WINDOW(glfwGetCocoaView)
GLFW_NATIVE_OF_MONITOR(glfwGetCocoaMonitor)
GLFW_NATIVE_OF_WINDOW(glfwGetNSGLContext)
#endif

#ifdef __linux__
GLFW_NATIVE_GLOBAL(glfwGetX11Display)
GLFW_NATIVE_OF_WINDOW(glfwGetX11Window)
GLFW_NATIVE_OF_MONITOR(glfwGetX11Adapter)
GLFW_NATIVE_OF_MONITOR(glfwGetX11Monitor)
GLFW_NATIVE_GLOBAL(glfwGetWaylandDisplay)
GLFW_NATIVE_OF_WINDOW(glfwGetWaylandWindow)
GLFW_NATIVE_OF_MONITOR(glfwGetWaylandMonitor)
GLFW_NATIVE_OF_WINDOW(glfwGetGLXContext)
GLFW_NATIVE_OF_WINDOW(glfwGetGLXWindow)
GLFW_NATIVE_GLOBAL(glfwGetEGLDisplay)
GLFW_NATIVE_OF_WINDOW(glfwGetEGLContext)
GLFW_NATIVE_OF_WINDOW(glfwGetEGLSurface)

ZEND_FUNCTION(glfwSetX11SelectionString)
{
	zend_string *string;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_STR(string)
	ZEND_PARSE_PARAMETERS_END();

	glfwSetX11SelectionString(ZSTR_VAL(string));
}

ZEND_FUNCTION(glfwGetX11SelectionString)
{
	ZEND_PARSE_PARAMETERS_NONE();

	const char *string = glfwGetX11SelectionString();
	if (string == NULL) {
		RETURN_NULL();
	}
	RETURN_STRING(string);
}
#endif

/*
 * An OSMesa buffer's three ints and address: GLFW writes them only when it answers GLFW_TRUE, and
 * the by-reference parameters are written only then too.
 */
static void glfw_assign_osmesa_buffer(zval **refs, const int *values, void *buffer)
{
	for (int i = 0; i < 3 && !EG(exception); i++) {
		ZEND_TRY_ASSIGN_REF_LONG(refs[i], values[i]);
	}
	if (!EG(exception)) {
		ZEND_TRY_ASSIGN_REF_LONG(refs[3], (zend_long) (uintptr_t) buffer);
	}
}

ZEND_FUNCTION(glfwGetOSMesaColorBuffer)
{
	zend_object *window_obj;
	zval *refs[4];
	int values[3] = { 0, 0, 0 };
	void *buffer = NULL;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(window_obj, glfw_ce_GLFWwindow)
		Z_PARAM_ZVAL(refs[0])
		Z_PARAM_ZVAL(refs[1])
		Z_PARAM_ZVAL(refs[2])
		Z_PARAM_ZVAL(refs[3])
	ZEND_PARSE_PARAMETERS_END();
	GLFW_WINDOW_ARG(window, window_obj, 1)

	int result = glfwGetOSMesaColorBuffer(window, &values[0], &values[1], &values[2], &buffer);
	if (result == GLFW_TRUE) {
		glfw_assign_osmesa_buffer(refs, values, buffer);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(glfwGetOSMesaDepthBuffer)
{
	zend_object *window_obj;
	zval *refs[4];
	int values[3] = { 0, 0, 0 };
	void *buffer = NULL;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		Z_PARAM_OBJ_OF_CLASS(window_obj, glfw_ce_GLFWwindow)
		Z_PARAM_ZVAL(refs[0])
		Z_PARAM_ZVAL(refs[1])
		Z_PARAM_ZVAL(refs[2])
		Z_PARAM_ZVAL(refs[3])
	ZEND_PARSE_PARAMETERS_END();
	GLFW_WINDOW_ARG(window, window_obj, 1)

	int result = glfwGetOSMesaDepthBuffer(window, &values[0], &values[1], &values[2], &buffer);
	if (result == GLFW_TRUE) {
		glfw_assign_osmesa_buffer(refs, values, buffer);
	}
	RETURN_LONG(result);
}

GLFW_NATIVE_OF_WINDOW(glfwGetOSMesaContext)
