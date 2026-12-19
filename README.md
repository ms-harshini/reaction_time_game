# Day 16 – Arduino LCD Display with Push Button and LED

## Project Overview
This project demonstrates the integration of an I2C LCD display, LED, and push button using an Arduino Uno. The LCD displays information based on button input, while the LED provides a visual indication of the system's operation.

## Components Used
- Arduino Uno
- 16x2 I2C LCD Display
- Green LED
- 220Ω Resistor
- Push Button

## Pin Connections

| Component | Arduino Pin |
|---|---|
| LCD SDA | A4 |
| LCD SCL | A5 |
| LCD VCC | 5V |
| LCD GND | GND |
| LED | Digital Pin 8 |
| Push Button | Digital Pin 2 |

## Software & Tools
- Visual Studio Code
- PlatformIO IDE
- Wokwi Simulator
- Arduino C++

## Working Principle
The Arduino Uno communicates with the LCD through the I2C protocol. The push button acts as a digital input, while the LED acts as an output.

The system responds to button input and displays relevant information on the LCD.

## Learning Outcomes
- Understanding I2C communication.
- Interfacing a 16x2 LCD with Arduino.
- Reading digital inputs using a push button.
- Controlling LEDs using digital output pins.
- Integrating multiple components into a single embedded system.

## Simulation
The project was developed and simulated using Wokwi without requiring physical hardware.

## Development Environment
Developed using VS Code and PlatformIO with Arduino C++.

---

**#30DaysArduinoSeries | Day 16/30**
