#ifndef MOTORS_H
#define MOTORS_H

#include "pins.h"
#include <Arduino.h>

// ============================================================================
// MOTOR IDENTIFICATION
// ============================================================================

typedef enum { MOTOR_LEFT = 0, MOTOR_RIGHT = 1 } MotorID;

// ============================================================================
// MOTOR DIRECTION
// ============================================================================

typedef enum { DIR_FORWARD = 0, DIR_REVERSE = 1, DIR_BRAKE = 2 } MotorDirection;

// ============================================================================
// SPEED LIMITS
// ============================================================================

#define MOTOR_SPEED_MIN 0
#define MOTOR_SPEED_MAX 255

/**
 * TODO: DEFINE CONSTANTS TO ADJUST SPEED OF MOTOR IF ONE TRAVELS FASTER THAN THE OTHER
 * THEN, USE THE CONSTANTS BY MULTIPLYING YOUR DESIRED SPEED WITH THE CONSTANT WHEN ADJUSTING THE SPEED FOR ONE MOTOR
 * THIS IS OPTIONAL
 */

// ============================================================================
// FUNCTION DECLARATIONS
// ============================================================================

/**
 * Initialize motor driver pins
 * Call this in setup()
 */
void motors_init(void);

/**
 * TO-DO: DECLARE ALL FUNCTIONS YOU ARE GOING TO MAKE/USE HERE
 * REMEMBER: EITHER
 *  - 2 FUNCTIONS: ONE FOR DRIVING FORWARD + BACKWARDS; ONE FOR ROTATING CW & CCW (PREFERRED)
 *  - 4 FUNCTIONS: SEPARATE FUNCTIONS FOR FORWARD, BACKWARDS, CW, AND CCW MOVEMENT
 *  - COMMENT YOUR CODE! TELL ME WHAT EACH FUNCTION DOES BY COMMENTING BEFORE YOUR FUNCTION DECLARATION HERE
 */

/** 
 * Drive a single motor in a given direction at the given speed
 * Speed is clamped to MOTOR_SPEED_MIN..MOTOR_SPEED_MAX (0-255)
 * DIR_BRAKE stops the motor and ignores speed.
 */
void motor_set(MotorID motor, MotorDirection dir, int speed);

/**
 * Drive both motors in a straight line
 * speed > 0 = forward, speed < 0 = backwards, speed == 0 = brake
 * Magnitude is clamped to 0-255
 */
void motors_drive(int speed);


/**
 * Spin the robot in place (Motors run in opposite directions)
 * speed > 0 = clockwise, speed < 0 = counterclockwise, speed == 0 = brake
 * Magnitude is clamped to 0-255
 */
void motors_rotate(int speed);

#endif