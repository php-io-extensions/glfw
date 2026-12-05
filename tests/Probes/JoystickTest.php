<?php

declare(strict_types=1);

// Site glfw-joystick-id (outcome 1): glfwSetJoystickUserPointer and glfwGetJoystickUserPointer check the
// joystick ID only with assert(), which a release build of GLFW compiles out, then index their joystick
// array with it. An ID past GLFW_JOYSTICK_LAST reads and writes outside that array.

beforeEach(fn () => requireProbeBuild());

it('refuses a joystick ID past GLFW_JOYSTICK_LAST, which GLFW indexes past its array (SIGSEGV) without the refusal', function (string $call): void {
    $kept = glfwProbe($call.';', null);
    $off = glfwProbe($call.';', 'glfw-joystick-id');

    expect($kept['signal'])->toBeNull()
        ->and($kept['stdout'])->toContain('REFUSED ValueError')
        ->and($kept['stdout'])->toContain('must be between GLFW_JOYSTICK_1 and GLFW_JOYSTICK_LAST')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
})->with([
    'set' => ['glfwSetJoystickUserPointer(0x7fffffff, 1)'],
    'get' => ['glfwGetJoystickUserPointer(0x7fffffff)'],
]);
