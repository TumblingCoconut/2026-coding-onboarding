#ifndef ENCODERS_H
#define ENCODERS_H

#include <Arduino.h>

// ============================================================================
// ENCODER CONFIGURATION
// ============================================================================

// Encoder IDs
#define ENCODER_LEFT 0
#define ENCODER_RIGHT 1

// ============================================================================
// PUBLIC API
// ============================================================================

/**
 * Initialize encoder pins and attach interrupts
 */
void encoders_init(void);

//TODO: Declare your written functions here

#endif