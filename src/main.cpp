#include "motors.h"
#include "pins.h"
#include <Arduino.h>

// ============================================================================
// SETUP
// ============================================================================

void setup() {
  // Initialize serial communication
  Serial.begin(115200);

  // Wait for serial connection (USB CDC)
  delay(1000);

  // Initialize modules
  motors_init();
}

// ============================================================================
// MAIN LOOP (Non-blocking)
// ============================================================================

void loop() {
  /**
   * TODO: USE THE FUNCTIONS YOU WROTE IN YOUR MOTORS FILE HERE
   * TIP: SINCE LOOP EXECUTES EVERY CYCLE, YOU ONLY NEED TO USE YOUR DESIRED FUNCTION ONCE
   * TIP: IF YOU WANT TO TEST MULTIPLE FUNCTIONS IN LOOP, MAKE SURE TO ADD DELAY USING delay(int m)
   *      m = TIME IN MILLISECONDS YOU WANT TO DELAY CONTINUING EXECUTION OF CODE FOR
   *      EXAMPLE IS IN LINE 14 - DELAY FOR 1 SECOND
   * TIP: USE LOW SPEEDS FIRST (80 > speed > 40).
   */
}