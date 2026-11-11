#ifndef PINS_H
#define PINS_H

// ============================================================================
// MICROMOUSE PIN DEFINITIONS - STM32F411 (BlackPill)
// ============================================================================

// ----------------------------------------------------------------------------
// IR EMITTERS (Transmitters) - Digital Outputs
// ----------------------------------------------------------------------------
#define PIN_TRSL PB13 // Transmitter Side Left
#define PIN_TRFL PA3 // Transmitter Front Left
#define PIN_TRFR PB4 // Transmitter Front Right
#define PIN_TRSR PB3 // Transmitter Side Right 

// ----------------------------------------------------------------------------
// IR RECEIVERS (Phototransistors) - Analog Inputs
// ----------------------------------------------------------------------------
#define PIN_RCSL PB1 // Receiver Side Left
#define PIN_RCFL PB0 // Receiver Front Left
#define PIN_RCFR PA2 // Receiver Front Right
#define PIN_RCSR PA1 // Receiver Side Right

// ----------------------------------------------------------------------------
// MOTOR DRIVER (H-Bridge) - Digital Outputs + PWM
// ----------------------------------------------------------------------------
#define PIN_ENA PB15 // Motor A Enable (PWM)
#define PIN_1A PA15  // Motor A Input 1
#define PIN_2A PA8  // Motor A Input 2

#define PIN_ENB PB7 // Motor B Enable (PWM)
#define PIN_1B PB5  // Motor B Input 1
#define PIN_2B PB6  // Motor B Input 2

// ----------------------------------------------------------------------------
// ENCODERS - Digital Inputs (Interrupt capable)
// ----------------------------------------------------------------------------
#define PIN_ENCL1 PB14 // Left Encoder Channel A
#define PIN_ENCL2 PB12 // Left Encoder Channel B

#define PIN_ENCR1 PB8 // Right Encoder Channel A
#define PIN_ENCR2 PB9 // Right Encoder Channel B


// ----------------------------------------------------------------------------
// MODE SWITCHES - Digital Inputs (toggle switches, active LOW with INPUT_PULLUP)
// ----------------------------------------------------------------------------
#define PIN_MODE1 PC15  // Mode Switch 1: SEARCH
#define PIN_MODE2 PC14  // Mode Switch 2: RETRACE
#define PIN_MODE3 PC13 // Mode Switch 3: SOLVE

// ----------------------------------------------------------------------------
// GYRO
// ----------------------------------------------------------------------------
// (Prefixed: bare SCK/SDO/SDI/INT collide with Arduino core symbols)
#define PIN_GYRO_SDO PA6  // MISO
#define PIN_GYRO_SDI PA7  // MOSI
#define PIN_GYRO_SCK PA5
#define PIN_GYRO_INT PA4
#define GYRO_CS_PIN PB10

// ----------------------------------------------------------------------------
// LEGACY ALIASES (for backward compatibility with old code)
// ----------------------------------------------------------------------------
#define SL_IRe PIN_TRSL
#define FL_IRe PIN_TRFL
#define FR_IRe PIN_TRFR
#define SR_IRe PIN_TRSR

#define SL_IRr PIN_RCSL
#define FL_IRr PIN_RCFL
#define FR_IRr PIN_RCFR
#define SR_IRr PIN_RCSR

#endif // PINS_H