# TI Microcontrollers – Embedded Systems Development

## Overview

This repository documents my learning and hands-on development with Texas Instruments microcontrollers, focusing on bare-metal programming, register-level peripheral configuration, embedded C and hardware interfacing.

The objective is to develop a strong understanding of microcontroller architecture, memory-mapped registers, bit manipulation, peripheral operation and real-time embedded systems through practical implementation and datasheet-based programming.

## Hardware Platforms

- TI Tiva C Series – EK-TM4C123GXL LaunchPad
- TM4C123GH6PM – ARM Cortex-M4F
- TI MSP430 Series
- Additional microcontroller platforms will be included in future developments.

## Development Environment

| Tool | Purpose |
|---|---|
| Code Composer Studio (CCS) | Development and debugging |
| Embedded C | Firmware development |
| TivaWare | Peripheral libraries and reference implementations |
| TI Datasheets | Register-level configuration and hardware reference |
| Serial Terminal | UART communication and testing |
| Git & GitHub | Version control and documentation |

## Learning Roadmap

- [x] GPIO output configuration
- [x] LED blinking
- [x] Register-level programming
- [x] Bit manipulation
- [x] UART transmission and reception
- [x] UART command processing
- [x] SysTick timer – polling
- [ ] SysTick timer – interrupts
- [ ] GPIO input and push-button interfacing
- [ ] GPIO interrupts
- [ ] General-purpose hardware timers
- [ ] PWM generation
- [ ] ADC interfacing
- [ ] I2C communication
- [ ] SPI communication
- [ ] CAN communication
- [ ] DMA
- [ ] Quadrature encoder interfacing
- [ ] Closed-loop motor control
- [ ] RTOS-based embedded development
- [ ] Custom peripheral driver development

## Documentation

Technical documentation and study notes will be included alongside the source code, covering:

- Microcontroller architecture
- Register allocation and memory addresses
- Register bit-field descriptions
- Bit manipulation and hexadecimal calculations
- Peripheral initialization sequences
- Program execution flow
- Datasheet page references
- Hardware testing and debugging
- Firmware development methodology

## Development Approach

The projects follow a structured development process:

1. Understand the peripheral architecture.
2. Refer to the microcontroller datasheet.
3. Identify the required registers and bit fields.
4. Configure the peripheral using register-level programming.
5. Implement the required functionality.
6. Flash and test the firmware on hardware.
7. Debug and validate the results.
8. Document the implementation and observations.

## References

- [Texas Instruments](https://www.ti.com/)
- [TM4C123GH6PM Microcontroller](https://www.ti.com/product/TM4C123GH6PM)
- [Code Composer Studio](https://www.ti.com/tool/CCSTUDIO)
- [TivaWare Software Development Kit](https://www.ti.com/tool/SW-TM4C)
- Official TI technical reference manuals and datasheets

## Repository Status

**Active Development**

This repository is continuously updated with new embedded systems experiments, peripheral drivers, technical documentation and practical engineering applications as part of my ongoing learning and development.

---

*Learning embedded systems from the register level to complete system integration.*
