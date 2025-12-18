# NEMA Stepper Motor Driver (IEEE Task)

## Overview
This project demonstrates the design of a NEMA stepper motor driver using KiCad and Arduino.
The motor is controlled at a constant speed of 300 RPM with a step angle of 1.8°.

## Hardware Design
- Arduino UNO
- Stepper driver module (A4988 equivalent)
- NEMA stepper motor (1.8° step angle)
- External 12V power supply
- 100 µF decoupling capacitor

## Working Principle
The stepper motor has 200 steps per revolution (1.8° per step).
To achieve 300 RPM:
- 300 RPM = 5 revolutions per second
- Required step frequency = 5 × 200 = 1000 steps per second

The Arduino generates STEP pulses with a 1 ms period to maintain constant speed.

## Verification
The design was verified using:
- Electrical Rules Check (ERC) in KiCad
- Successful compilation of the Arduino program
- Analytical validation of motor speed based on step frequency

## Files Included
- KiCad schematic file
- Schematic PDF
- Arduino control program
