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
  /** MOTOR ASSIGNMENT
   * TODO: USE THE FUNCTIONS YOU WROTE IN YOUR MOTORS FILE HERE
   * TIP: SINCE LOOP EXECUTES EVERY CYCLE, YOU ONLY NEED TO USE YOUR DESIRED FUNCTION ONCE
   * TIP: IF YOU WANT TO TEST MULTIPLE FUNCTIONS IN LOOP, MAKE SURE TO ADD DELAY USING delay(int m)
   *      m = TIME IN MILLISECONDS YOU WANT TO DELAY CONTINUING EXECUTION OF CODE FOR
   *      EXAMPLE IS IN LINE 14 - DELAY FOR 1 SECOND
   * TIP: USE LOW SPEEDS FIRST (80 > speed > 40).
   */
    motors_drive(60);   delay(2000);  // Mode 1: forward
    motors_drive(-60);  delay(2000);  // Mode 2: backward
    motors_rotate(60);  delay(2000);  // Mode 3: clockwise
    motors_rotate(-60); delay(2000);  // Mode 4: counterclockwise

  /** SENSORS ASSIGNMENT
   * TODO: USE THE FUNCTIONS YOU'VE WRITTEN TO HAVE THE MICROMOUSE GO IN A SQUARE LOOP
   * TIP: FOR TRYHARDS, PLAY AROUND WITH THE SENSORS BEFORE YOU GO RIGHT INTO THE ASSIGNMENT
   *      FIND LITTE QUIRKS, PHYSICAL LIMITATIONS, ETC. DEPENDING ON YOUR PERSPECTIVE, IT CAN BE FUN OR FRUSTRATING
   * TIP: I DIDN'T SPECIFY A SPECIFIC DISTANCE - IT JUST HAS TO BE A SQUARE (SO CHOOSE ONE VALUE!)
   * TIP: FOR 90 DEGREE TURNS, YOU CAN TRACK IT USING 2 DIFFERENT SENSORS - CHOOSE THE ONE YOU HAVE MORE FAITH IN
   *      UNFORTUNATELY, WITH WHAT I DID IN SLIDES, ONLY 1 TYPE OF SENSOR CAN TRACK TRANSLATIONAL MOTION
   * TIP: WRITE HELPER FUNCTIONS!!!!!
   * 
   * OPTIONAL: USE THE FUNCTIONS YOU'VE WRITTEN TO HAVE THE MICROMOUSE FOLLOW THE WALLS OF AN OBJECT
   *           THIS REQUIRES YOU TO USE ONE TYPE OF SENSOR THAT YOU TECHNICALLY DIDN'T HAVE TO USE IN THE FIRST ONE
   *           NO HINTS!
   */
}

