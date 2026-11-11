# 2026-coding-onboarding

Collection of starting files for our starter bot. Onboarding members will create their own branches to do assignments that eventually build up to a fully functional codebase for their starting Micromouse

---

## Project Structure

```
micromouse2026/
├── src/                  # Source files
├── include/              # Header files
├── lib/                  # External libraries
├── test/                 # Test files
├── docs/                 # Documentation
└── platformio.ini        # PlatformIO configuration
```

---

## Core Modules

### Motor Control (`motors.h` / `motors.cpp`)

Controls dual DC motors via H-bridge motor driver for differential drive locomotion.

| Function        | Description                                       |
| --------------- | ------------------------------------------------- |
| `motors_init()` | Initializes motor driver pins. Call in `setup()`. |

**Enums:**

- `MotorID`: `MOTOR_LEFT`, `MOTOR_RIGHT`
- `MotorDirection`: `DIR_FORWARD`, `DIR_REVERSE`, `DIR_BRAKE`

---

### Pin Definitions (`pins.h`)

Found in /include/pins.h. Detailed information can be found in docs/PIN_README.md

## Additional Files

| File                 | Description                                                                   |
| -------------------- | ----------------------------------------------------------------------------- |
| `platformio.ini`     | PlatformIO configuration for STM32F411 BlackPill with USB CDC serial enabled. |
| `docs/PIN_README.md` | Detailed pin mapping reference with tables and usage examples.                |
| `include/README`     | PlatformIO include directory documentation.                                   |
| `lib/README`         | PlatformIO external library directory documentation.                          |
| `test/README`        | PlatformIO test directory documentation.                                      |

---

## Getting Started

1. **Install PlatformIO** (VS Code extension or CLI)
2. **Clone the repository**
3. **Build**: `pio run`
4. **Upload** (via DFU bootloader): `pio run --target upload`
5. **Monitor Serial**: `pio device monitor`

---

## Hardware

- **MCU**: STM32F411CE (BlackPill)
- **Motor Driver**: H-Bridge (LSM6DS)
- **Sensors**: 4x IR emitter/phototransistor pairs
- **Encoders**: Dual quadrature encoders
