#include "gyro.h"
#include "pins.h"
#include <LSM6DSLSensor.h>
#include <SPI.h>

// ============================================================================
// CONSTANTS
// ============================================================================

// Library returns angular rate in milli-degrees per second (mdps).
// Convert: 1e-3 deg/s per mdps x (pi/180) rad/deg -> rad/s
#define MDPS_TO_RADS (1.0e-3f * (float)M_PI / 180.0f)

// ============================================================================
// STATE
// ============================================================================

// SPI1 on PA7 (MOSI/SDI), PA6 (MISO/SDO), PA5 (SCK)
static SPIClass gyroSPI(PIN_GYRO_SDI, PIN_GYRO_SDO, PIN_GYRO_SCK);
static LSM6DSLSensor imu(&gyroSPI, GYRO_CS_PIN, GYRO_SPI_SPEED);

static float biasZ  = 0.0f;  // zero-rate offset in mdps
static float rateZ  = 0.0f;  // current rate in rad/s (sign-corrected)
static float angleZ = 0.0f;  // integrated angle in radians
static unsigned long lastUpdateUs = 0;
static bool ready = false;

// ============================================================================
// PUBLIC API
// ============================================================================


/**TODO: Implement intialization function (starts up and calibrates the gyroscope) and update function(update the total change in orientation recorded in angleZ in radians)
 * USEFUL 3RD PARTY FUNCTIONS:
 * 1. SPIClass::begin() - starts up an SPIClass object
 * 2. LSM6DSLSensor::begin() - starts up the IMU. Returns a status code: LSM6DSL_STATUS_OK means it is good to go; anything else means there is an error and you need to stop
 * 3. LSM6DSLSensor::Enable_G() - same as begin(), but for the gyroscope inside the IMU. Yes, you need to start the gyroscope manually
 * 4. LSM6DSLSensor::Set_G_FS(float fs) - sets up the maximum angular velocity the IMU can detect. 
 *                                        arg: float fs - the maximum angular velocity you want the IMU to detect in degrees/s
 *                                        Lower means you can be more precise, while higher means you can measure faster rotational speeds. It's a delicate balancing act
 *                                        Returns nothing
 * 5. LSM6DSLSensor::Set_G_ODR(float s) - sets up how fast the IMU can send output. ~200-220 is good enough for our use case.
 *                                        arg: float s - the desired output speed/rate in Hz
 *                                        Returns nothing
 * 6. LSM6DSLSensor::Get_G_Axes(int32_t[3] g) - updates the argument/given 3-int32_t array with the rotational speed around the X, Y, and Z axis in millidegrees/s
 *                                              arg: int32_t[3] g - Array of 3 int32_t values.
 *                                              g[0] = rotational speed in X axis, g[1] = rotational speed in Y axis, g[2] = rotational speed in Z axis
 *                                              Returns a status code, like begin() or Enable_G()
 * USEFUL ARDUINO FUNCTIONS:
 * 1. delay(int i) - stop the microcontroller from doing anything for i milliseconds
 * 2. micros() - returns an int value showing the amount of microseconds that have passed since the mouse was turned on
 * 
 * RE: Remember to convert the values obtained from LSM6DSLSensor::Get_G_Axes() from millidegrees/s to radians/s before your calculations! There's a constant in this file that can help you with that
 */

//TODO: Implement at least a getter function for the total orientation change since startup. You may add more getter functions if you think it is necessary