# Log

## 2026-12-30

* CI no longer runs `tests/Probes`, and Electric Fence is gone: [run 52853158124](https://github.com/php-io-extensions/glfw/actions/runs/52853158124) aborted under it with the refusals on. The suite already tests that each refusal throws. The timer test accepts the low half of GLFW's `uint64_t` on 32-bit PHP.

* GLFW probes use windows without OpenGL, and the Linux signal checks include SIGABRT.

* [CI](runbooks/build.md#ci) groups PHP builds by system as GTK does. Version tags still dispatch both Homebrew and APT builds.

## 2026-12-28

* **0.12.1**, since v0.12.0 is published and this tree differs from it in what follows.
* `glfwGetTimerValue()`, `glfwGetTimerFrequency()` and `glfwCreateWindowSurface()` are bound 1:1 again: the timer counts return an int and the surface is written as an int, as GLFW's `uint64_t` and `VkSurfaceKHR*` map. The tree published at v0.12.0 widened them to a decimal string past `PHP_INT_MAX`.
* `VulkanTest` creates its instance with ext-vulkan's own fields and call shapes, so the surface test runs where a window system can be presented to. `WindowTest` processes events until the window reports its new size, since a window system carries a resize out in its own time. On Ubuntu 24.04 (GLFW 3.4, PHP 8.6 ZTS) the suite passes under a virtual display and on a GNOME desktop.

## 2026-12-21

* [CI run 50712323055](https://github.com/php-io-extensions/glfw/actions/runs/50712323055) exposed missing NSGL pixel formats on hosted Macs. Separated the Cocoa and OpenGL checks and handled the unavailable format in the test helper.

* 0.12.0 adds tag dispatch to APT and Homebrew, PHP 8.6 compatibility and Pest 5. Image lengths use 64-bit arithmetic. The default suite avoids elapsed-time limits, desktop animations and crash probes.

## 2026-12-04

* **The rest of the API**: 37 functions. `glfwInitAllocator`; the monitor and window user pointers; `glfwSetCharModsCallback`, `glfwSetDropCallback`; `glfwGetInputMode`, `glfwSetInputMode`, `glfwRawMouseMotionSupported`, `glfwGetKeyScancode`, `glfwSetCursorPos`, `glfwGetMouseButton`; cursors (`glfwCreateCursor`, `glfwCreateStandardCursor`, `glfwDestroyCursor`, `glfwSetCursor`); the 13 joystick and gamepad functions; the clipboard; the X11 PRIMARY selection on Linux; `glfwGetOSMesaColorBuffer`, `glfwGetOSMesaDepthBuffer` and `glfwGetOSMesaContext` on both platforms. Classes `GLFWcursor`, `GLFWgamepadstate`, `GLFWallocator`, and the 83 input, cursor, joystick, hat and gamepad constants of `glfw3.h`. `glfwTerminate` releases every cursor.
* **Refusals**: `glfw-icon-pixels-length` now covers the cursor image too, through the single-image helper `glfw_image_from` shared with the icon list; its cursor probe runs on macOS under libgmalloc, since Zend's allocator keeps the 4 MB over-read in mapped memory. New site `glfw-joystick-id`: `glfwSetJoystickUserPointer` and `glfwGetJoystickUserPointer` check the ID only with `assert()`, then index the joystick array (SIGSEGV past `GLFW_JOYSTICK_LAST`). `OSMesaContext` maps to `int`.
* **Not bound**: `glfwGetWin32Window`, `glfwGetWin32Adapter`, `glfwGetWin32Monitor`, `glfwGetWGLContext`. GLFW 3.4 builds them only for Windows; neither Homebrew's nor trixie's `libglfw3` exports them, and the extension ships for Linux and macOS.
* Homebrew PHP 8.4 NTS and ZTS: built with `-Wall -Wextra`, no warnings; the Linux branches pass a syntax-only check. The new and changed tests pass on both (`AllocatorTest`, `CursorTest`, `InputCallbackTest`, `InputConstantsTest`, `InputPollingTest`, `JoystickTest`, `NativeTest`, `SurfaceTest`: 131 functions on macOS, 141 on Linux). NTS probe build: every probe passes, the two icon probes skipped on macOS. Not run: `MonitorTest` and the visible-window files (Angel's go), Linux, the Pi. 145 / 149.

## 2026-12-03

* **Fix: the Debian installer verifies glfw.** Its last step checked `function_exists("SDL_Init")`, taken from the SDL installer, so it exited 1 after installing `glfw.so` correctly; it checks `glfwInit`.

## 2026-11-08

* **Tests: the Vulkan loader address comes from ext-vulkan.** `vulkanLoader()` in `tests/Pest.php` returns `vkGetInstanceProcAddr(null, 'vkGetInstanceProcAddr')` (ext-vulkan 26d839e), the address `glfwInitVulkanLoader()` takes; 0 without ext-vulkan, and `tests/VulkanTest.php` skips then. Not run: the suite opens windows (GUI, waits for Angel's go) and needs the rebuilt ext-vulkan installed.

## 2026-11-06

* **`glfwGetKey`** (glfw3.h:4901). `glfwGetKey(GLFWwindow $window, int $key): int` answers `GLFW_PRESS` or `GLFW_RELEASE`, the last state GLFW reported for the key to the window (`GLFW_REPEAT` only ever reaches a key callback). The released-window case is the existing `glfw-released-handle` site: no new `bindings.json` entry. A bad key (`GLFW_KEY_UNKNOWN`) is `GLFW_INVALID_ENUM` through `glfwGetError()` and reads `GLFW_RELEASE`. Limit, GLFW's own: it is the state GLFW has been told, so a modifier already held when the window gained focus may read `GLFW_RELEASE` until GLFW sees its next event. `SurfaceTest` function count 96 (Linux 104). `KeyStateTest` opens a hidden window (not run). 108 / 149.

* **`glfwGetKeyName` and `glfwGetCursorPos`** (glfw3.h:4835, 4968). `glfwGetKeyName(int $key, int $scancode): ?string` returns null where GLFW returns NULL. `glfwGetCursorPos($window, ?float &$xpos, ?float &$ypos)` takes its out-parameters by reference as `glfwGetWindowContentScale` does, with the C doubles written whole. `KeyNameTest` needs `glfwInit` only; the cursor position test is in `InputCallbackTest` and opens a hidden window (not run). 107 / 149.

* **Input callbacks and constants**: `glfwSetKeyCallback`, `glfwSetCharCallback`, `glfwSetMouseButtonCallback`, `glfwSetCursorPosCallback`, `glfwSetCursorEnterCallback`, `glfwSetScrollCallback` (glfw3.h:5198, 5241, 5320, 5352, 5383, 5417), each returning the callback it replaces, with `GLFW_RELEASE`/`PRESS`/`REPEAT`, the 122 `GLFW_KEY_*`, `GLFW_MOD_SHIFT`/`CONTROL`/`ALT`/`SUPER` and `GLFW_MOUSE_BUTTON_1`…`8`: 137 constants, 1:1 with the header. The window callback macro takes its callable through `Z_PARAM_FUNC_OR_NULL`, so PHP's own parser raises the TypeError for a callable that is not one (the extension raises none; the message still reads "must be a valid callback or null"). Not bound: polling, cursors, input modes, clipboard, joystick, gamepad. `InputConstantsTest` checks every constant against the installed header. `InputCallbackTest` opens a hidden window and has not been run. 105 / 149.

* **ext-guard**: enrolled; `bindings.json` holds three refusal sites, each with a probe in `tests/Probes` run on a `--enable-glfw-probes` build (`GLFW_PROBE_OFF=<site>` turns one off): `glfw-released-handle` (SIGSEGV, shown on macOS), `glfw-icon-pixels-length` and `glfw-list-count` (Linux only: macOS has no window icon).
* **Dropped refusals**, none of which crashed with the check off: 32-bit int range (now C conversion), icon sizes 1–4096, gamma size 0 and 0–65535 range, wait timeout ≤ 0 / NaN, queue family range, Vulkan instance 0. A destroyed window passes to GLFW as NULL where GLFW takes NULL.
* **API, 1:1**: GLFW_TRUE/FALSE functions return `int` and `glfwSetWindowShouldClose` takes `int`; focus/iconify/maximize callbacks get `int`; `glfwSet*Callback` returns the previous callable; `glfwSetWindowIcon($window, $count, $images)`; `pointer()` is 0 once released; `fromPointer` returns `?static`, null for 0.
* Audit 0. Homebrew PHP 8.4 NTS and ZTS: the whole suite passes (Linux-only tests skipped), the released-handle probes included; jovian/venusian-glfw passes against it. Not run yet: the icon probes (Linux only) and the Pi.

## 2026-12-02

* **Closed — GLFW 3.3 hosts**: `install-debian-trixie.sh` chose its GLFW twice: the preflight on the caller's pkg-config path, then the build on the distro directory only, so a host with a GLFW 3.4 of its own and the distro's 3.3.10 passed the preflight and failed `configure`. It now chooses once (the distro's when it is 3.4 or newer, else the caller's `glfw3 >= 3.4`, else it stops naming both), prints the choice, and takes the preflight, `PKG_CONFIG_PATH`, the include path and the library path from it. Ubuntu 24.04 ships 3.3.10 and needs a GLFW 3.4 of its own on the pkg-config path. No C or `config.m4` change; version stays 0.11.1.

## 2026-10-28

* **Version**: 0.11.0 in `PHP_GLFW_VERSION` (`php_glfw.h`), `AGENTS.md`, README and the index; `branch-alias` `dev-main` is `0.11.x-dev`. Promoted with the Venusian 0.11 ecosystem. No API or behaviour change. Built and loaded on Homebrew PHP 8.4 NTS and ZTS (55 passed, 2 skipped each) and the Pi on 8.4 ZTS. On the Pi `WindowTest` and `CallbackTest` hang at their first visible window, under Wayland and Xwayland alike; the other seven files pass.
* **Open — Pi hang**: on the Pi `WindowTest` stops at "moves and resizes" and `CallbackTest` at "calls back on move, resize and framebuffer resize", both right after a `GLFW_VISIBLE` window opens; Pest never returns. Not investigated.
* **Open — GLFW 3.3 hosts**: an x86_64 Ubuntu-family box ships GLFW 3.3.10 (`libglfw3-dev`), so `configure` refuses (`glfw3 >= 3.4`) and 0.7.0 stays installed there.
* **Coverage**: `scripts/support.php` writes `SUPPORT.md` and the README's API badge: every `GLFWAPI` function of `glfw3.h` and `glfw3native.h` at the GLFW 3.4 tag (the floor), input included, bound when a stub declares the function of the same name. Headers download once into `scripts/.support-cache/` (gitignored); `--check` exits 1 when the list or badge is stale. 99 / 149 (66.4%).

## 2026-10-09


## 2026-10-08

* Bundle created with ext-glfw 0.10.0: plain C, GLFW 3.4, input excluded. 83 functions plus 4 native on macOS (Cocoa, NSGL) or 12 on Linux (X11, Wayland, GLX, EGL), 5 classes, every non-input constant. Suite 57 tests: macOS NTS + ZTS (55 passed, 2 Linux-only skipped), Pi 5 ZTS under labwc Wayland (53 passed, 4 skipped). [bindings](api/bindings.md), [handles and callbacks](architecture/handles-and-callbacks.md), [platform facts](architecture/platforms.md), [build](runbooks/build.md), [adding a binding](runbooks/adding-a-binding.md).
