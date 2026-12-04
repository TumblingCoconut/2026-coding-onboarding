#include "encoders.h"
#include "pins.h"

// ============================================================================
// INTERNAL STATE
// ============================================================================

static volatile long leftCount = 0;
static volatile long rightCount = 0;


//TODO: Implement interrupt service routines. These run automatically when an attached pin changes state - you will attach them in encoders_init()
static void left_encoder_isr(void) {
}

static void right_encoder_isr(void) {

}

//TODO: Implement encoders_init. Called once in main.cpp::setup(). Initializes encoders (setting pinMode, attaching ISRs to pins, etc.)
void encoders_init(void) {
    pinMode(PIN_ENCL1, INPUT_PULLUP);
    pinMode(PIN_ENCL2, INPUT_PULLUP);
    pinMode(PIN_ENCR1, INPUT_PULLUP);
    pinMode(PIN_ENCR2, INPUT_PULLUP);

    attachInterrupt(digitalPinToInterrupt(PIN_ENCL1), left_encoder_isr, CHANGE);
    attachInterrupt(digitalPinToInterrupt(PIN_ENCR1), right_encoder_isr, CHANGE);

    leftCount = 0;
    rightCount = 0;          
}

//TODO: Implement a getter function for a specific motor's encoder values and a reset function for both motor encoder values