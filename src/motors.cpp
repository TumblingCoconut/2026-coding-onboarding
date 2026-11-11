#include "motors.h"

// ============================================================================
// MOTOR PIN MAPPING
// ============================================================================

typedef struct {
  uint8_t enablePin; // PWM pin
  uint8_t input1Pin; // Direction input 1
  uint8_t input2Pin; // Direction input 2
} MotorPins;

static const MotorPins motorPins[2] = {
    {PIN_ENA, PIN_1A, PIN_2A}, // Motor A (Left)
    {PIN_ENB, PIN_1B, PIN_2B}  // Motor B (Right)
};

// ============================================================================
// INITIALIZATION
// ============================================================================

void motors_init(void) {
  for (int i = 0; i < 2; i++) {
    pinMode(motorPins[i].enablePin, OUTPUT);
    pinMode(motorPins[i].input1Pin, OUTPUT);
    pinMode(motorPins[i].input2Pin, OUTPUT);

    // Start with motors stopped
    analogWrite(motorPins[i].enablePin, 0);
    digitalWrite(motorPins[i].input1Pin, LOW);
    digitalWrite(motorPins[i].input2Pin, LOW);
  }
}

/**
 * TODO: IMPLEMENT YOUR ASSIGNED FUNCTIONS UNDER HERE
 * REMEMBER: EITHER
 *  - 2 FUNCTIONS: ONE FOR DRIVING FORWARD + BACKWARDS; ONE FOR ROTATING CW & CCW
 *  - 4 FUNCTIONS: SEPARATE FUNCTIONS FOR FORWARD, BACKWARDS, CW, AND CCW MOVEMENT
 *  - NO NEED FOR COMMENTS HERE
 * REMEMBER: FIRST DECLARE YOUR FUNCTIONS IN THE HEADER FILE (MOTORS.H, IN PATH ./MICROMOUSE2026/INCLUDE/MOTORS.H)
 * TIP: USE THE SPEED LIMITS WE DEFINED IN THE HEADER FILE TO CLAMP THE SPEED & MAKE SURE NOTHING GOES WRONG!
 */
