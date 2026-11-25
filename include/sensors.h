#ifndef SENSORS_H
#define SENSORS_H

#include "pins.h"
#include <Arduino.h>

// ============================================================================
// SENSOR CONFIGURATION
// ============================================================================

// Number of IR sensor pairs
#define NUM_SENSORS 4

// Sensor indices
#define SENSOR_SIDE_LEFT 0
#define SENSOR_FRONT_LEFT 1
#define SENSOR_FRONT_RIGHT 2
#define SENSOR_SIDE_RIGHT 3

// Timing constants (microseconds)
#define EMITTER_SETTLE_TIME_US 0.1

//TODO: Implement IRSensor struct
typedef struct {

} IRSensor;

void sensors_init(void);

//TODO: Implement the 3 required functions, as well as any additional functions. Write single-sentence comment on what functions do

#endif