# Micromouse Pin Configuration

## Overview
Pin mappings for STM32F411CE (BlackPill) based micromouse PCB. Source of truth: [include/pins.h](../include/pins.h).

---

## IR Sensor Array

### Emitters (Transmitters) - Digital Outputs
| Macro | Pin | Description |
|-------|-----|-------------|
| PIN_TRSL | PB13 | Side Left IR LED |
| PIN_TRFL | PA3 | Front Left IR LED |
| PIN_TRFR | PB4 | Front Right IR LED |
| PIN_TRSR | PB3 | Side Right IR LED |

### Receivers (Phototransistors) - Analog Inputs
| Macro | Pin | ADC Channel | Description |
|-------|-----|-------------|-------------|
| PIN_RCSL | PB1 | ADC1_CH9 | Side Left sensor |
| PIN_RCFL | PB0 | ADC1_CH8 | Front Left sensor |
| PIN_RCFR | PA2 | ADC1_CH2 | Front Right sensor |
| PIN_RCSR | PA1 | ADC1_CH1 | Side Right sensor |

---

## Motor Driver (H-Bridge)

### Motor A
| Macro | Pin | Function |
|-------|-----|----------|
| PIN_ENA | PB15 | Enable / PWM speed control |
| PIN_1A | PA15 | Direction input 1 |
| PIN_2A | PA8 | Direction input 2 |

### Motor B
| Macro | Pin | Function |
|-------|-----|----------|
| PIN_ENB | PB7 | Enable / PWM speed control |
| PIN_1B | PB5 | Direction input 1 |
| PIN_2B | PB6 | Direction input 2 |

### Motor Direction Logic
| 1A/1B | 2A/2B | Result |
|-------|-------|--------|
| LOW | LOW | Brake |
| HIGH | LOW | Forward |
| LOW | HIGH | Reverse |
| HIGH | HIGH | Brake |

---

## Quadrature Encoders

| Macro | Pin | Description |
|-------|-----|-------------|
| PIN_ENCL1 | PB14 | Left encoder channel A |
| PIN_ENCL2 | PB12 | Left encoder channel B |
| PIN_ENCR1 | PB8 | Right encoder channel A |
| PIN_ENCR2 | PB9 | Right encoder channel B |

---

## Mode Switches

Toggle switches, digital inputs, active LOW (use `INPUT_PULLUP`).

| Macro | Pin | Mode |
|-------|-----|------|
| PIN_MODE1 | PC15 | SEARCH |
| PIN_MODE2 | PC14 | RETRACE |
| PIN_MODE3 | PC13 | SOLVE |

---

## Gyro (SPI)

Macros are prefixed because bare `SCK`/`SDO`/`SDI`/`INT` collide with Arduino core symbols.

| Macro | Pin | Function |
|-------|-----|----------|
| PIN_GYRO_SDO | PA6 | MISO |
| PIN_GYRO_SDI | PA7 | MOSI |
| PIN_GYRO_SCK | PA5 | SPI clock |
| PIN_GYRO_INT | PA4 | Interrupt |
| GYRO_CS_PIN | PB10 | Chip select |

---

## Legacy Aliases

| Alias | Maps to |
|-------|---------|
| SL_IRe / FL_IRe / FR_IRe / SR_IRe | PIN_TRSL / PIN_TRFL / PIN_TRFR / PIN_TRSR |
| SL_IRr / FL_IRr / FR_IRr / SR_IRr | PIN_RCSL / PIN_RCFL / PIN_RCFR / PIN_RCSR |

---

## Power Rails

| Net | Voltage | Description |
|-----|---------|-------------|
| VCC | 7.4V | Battery input |
| +3V3 | 3.3V | Logic supply |
| GND | 0V | Ground |

---

## Usage

Include the header in your code:
```cpp
#include "pins.h"

void setup() {
    pinMode(PIN_TRSL, OUTPUT);
    pinMode(PIN_RCSL, INPUT);
    // ...
}
```
