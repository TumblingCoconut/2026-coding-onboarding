#ifndef GYRO_H
#define GYRO_H

#include <Arduino.h>

// ============================================================================
// GYRO CONFIGURATION (LSM6DSL Z-axis, SPI)
// ============================================================================

// SPI clock speed in Hz (LSM6DSL supports up to 10 MHz)
#define GYRO_SPI_SPEED 4000000

// Number of stationary samples averaged to compute zero-rate bias
#define GYRO_CALIBRATION_SAMPLES 200

// Rates below this threshold (rad/s) are zeroed out to suppress drift noise
#define GYRO_RATE_DEADBAND 0.005f

// Proportional gain applied to gyro yaw rate for straight-line correction.
// correction_pwm = GYRO_STRAIGHT_KP * rateZ  (tune: larger = more aggressive)
#define GYRO_STRAIGHT_KP 20.0f

// Flip to -1 if straight-line corrections or turn directions are inverted.
// Depends on whether the LSM6DSL Z-axis faces up or down on your PCB.
#define GYRO_Z_SIGN 1

// ============================================================================
// PUBLIC API
// ============================================================================

//TODO: Declare all required functions

#endif // GYRO_H