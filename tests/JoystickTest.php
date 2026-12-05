<?php

declare(strict_types=1);

/*
 * Joysticks and gamepads. A joystick is whatever is plugged in: each test reads GLFW_JOYSTICK_LAST,
 * and asserts what GLFW answers for a joystick that is present or for one that is not.
 */

beforeEach(fn () => glfw());

it('answers lists for a present joystick and null for an absent one', function (): void {
    $jid = GLFW_JOYSTICK_LAST;
    $axes = glfwGetJoystickAxes($jid);
    $buttons = glfwGetJoystickButtons($jid);
    $hats = glfwGetJoystickHats($jid);

    if (glfwJoystickPresent($jid) === GLFW_TRUE) {
        expect($axes)->toBeArray()->each->toBeFloat()
            ->and($buttons)->toBeArray()->each->toBeIn([GLFW_PRESS, GLFW_RELEASE])
            ->and($hats)->toBeArray()->each->toBeInt()
            ->and(glfwGetJoystickName($jid))->toBeString()
            ->and(glfwGetJoystickGUID($jid))->toMatch('/^[0-9a-f]{32}$/');
    } else {
        expect($axes)->toBeNull()
            ->and($buttons)->toBeNull()
            ->and($hats)->toBeNull()
            ->and(glfwGetJoystickName($jid))->toBeNull()
            ->and(glfwGetJoystickGUID($jid))->toBeNull()
            ->and(glfwJoystickIsGamepad($jid))->toBe(GLFW_FALSE)
            ->and(glfwGetGamepadName($jid))->toBeNull();
    }
});

it('writes a cleared gamepad state for a joystick that is not a gamepad', function (): void {
    $jid = GLFW_JOYSTICK_LAST;
    if (glfwJoystickIsGamepad($jid) === GLFW_TRUE) {
        $this->markTestSkipped('a gamepad is plugged in as GLFW_JOYSTICK_LAST');
    }

    $result = glfwGetGamepadState($jid, $state);

    expect($result)->toBe(GLFW_FALSE)
        ->and($state)->toBeInstanceOf(GLFWgamepadstate::class)
        ->and($state->buttons)->toBe(array_fill(0, 15, GLFW_RELEASE))
        ->and($state->axes)->toBe(array_fill(0, 6, 0.0));
});

it('keeps no user pointer for a joystick that is not present', function (): void {
    $jid = GLFW_JOYSTICK_LAST;
    if (glfwJoystickPresent($jid) === GLFW_TRUE) {
        $this->markTestSkipped('a joystick is plugged in as GLFW_JOYSTICK_LAST');
    }

    glfwSetJoystickUserPointer($jid, 0x1234);

    expect(glfwGetJoystickUserPointer($jid))->toBe(0);
});

it('reports a joystick ID past GLFW_JOYSTICK_LAST through glfwGetError where GLFW checks it', function (string $call): void {
    glfwGetError();

    $call(GLFW_JOYSTICK_LAST + 1);

    expect(glfwGetError())->toBe(GLFW_INVALID_ENUM);
})->with([
    'present' => ['glfwJoystickPresent'],
    'axes' => ['glfwGetJoystickAxes'],
    'buttons' => ['glfwGetJoystickButtons'],
    'hats' => ['glfwGetJoystickHats'],
    'name' => ['glfwGetJoystickName'],
    'GUID' => ['glfwGetJoystickGUID'],
    'is gamepad' => ['glfwJoystickIsGamepad'],
    'gamepad name' => ['glfwGetGamepadName'],
]);

it('refuses a joystick ID past GLFW_JOYSTICK_LAST for the user pointer, which GLFW does not check', function (): void {
    expect(fn () => glfwSetJoystickUserPointer(GLFW_JOYSTICK_LAST + 1, 1))
        ->toThrow(ValueError::class, 'glfwSetJoystickUserPointer(): Argument #1 ($jid) must be between GLFW_JOYSTICK_1 and GLFW_JOYSTICK_LAST')
        ->and(fn () => glfwGetJoystickUserPointer(-1))
        ->toThrow(ValueError::class, 'glfwGetJoystickUserPointer(): Argument #1 ($jid) must be between GLFW_JOYSTICK_1 and GLFW_JOYSTICK_LAST');
});

it('takes gamepad mappings in the SDL_GameControllerDB format, reporting a line it cannot parse', function (): void {
    $mapping = '78696e70757401000000000000000000,XInput Gamepad (GLFW),a:b0,b:b1,x:b2,y:b3,leftshoulder:b4,rightshoulder:b5,back:b6,start:b7,leftstick:b8,rightstick:b9,leftx:a0,lefty:a1,rightx:a2,righty:a3,lefttrigger:a4,righttrigger:a5,dpup:h0.1,dpright:h0.2,dpdown:h0.4,dpleft:h0.8,';
    glfwGetError();

    // GLFW parses only a line that starts with a hex digit, skipping any other silently; a line it
    // parses and cannot read (here a GUID that is not 32 digits) it reports, still answering GLFW_TRUE.
    expect(glfwUpdateGamepadMappings($mapping))->toBe(GLFW_TRUE)
        ->and(glfwGetError())->toBe(GLFW_NO_ERROR)
        ->and(glfwUpdateGamepadMappings('not a mapping'))->toBe(GLFW_TRUE)
        ->and(glfwGetError())->toBe(GLFW_NO_ERROR)
        ->and(glfwUpdateGamepadMappings('deadbeef,not a mapping'))->toBe(GLFW_TRUE)
        ->and(glfwGetError())->toBe(GLFW_INVALID_VALUE);
});

it('returns the joystick callback it replaces', function (): void {
    $first = static function (int $jid, int $event): void {};
    $second = static function (int $jid, int $event): void {};

    expect(glfwSetJoystickCallback($first))->toBeNull()
        ->and(glfwSetJoystickCallback($second))->toBe($first)
        ->and(glfwSetJoystickCallback(null))->toBe($second)
        ->and(fn () => glfwSetJoystickCallback('no_such_function'))->toThrow(TypeError::class);
});
