# Day 16 – Arduino Reaction Time Tester Game ⚡

## Project Overview

An interactive **Reaction Time Tester Game** built using Arduino Uno, an I2C LCD, an LED, and a push button.

The game challenges users to react as quickly as possible when the LED turns ON. It measures reaction time in milliseconds, detects premature button presses, evaluates performance, and tracks the best reaction time achieved during the session.

## Components Used

- Arduino Uno
- 16×2 I2C LCD Display
- LED (Green)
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

## Working Principle

1. **Game Initialization:** The LCD displays the game title and prompts the user to press the button to start.
2. **Random Delay:** After the initial button press, the system generates a random waiting interval between 2 and 5 seconds.
3. **Early Press Detection:** If the user presses the button before the LED turns ON, the game displays a "Too early!" message.
4. **Reaction Measurement:** When the LED turns ON, the timer starts. The user must press the button as quickly as possible.
5. **Performance Evaluation:** The measured reaction time is displayed on the LCD along with a performance category.
6. **Best Score Tracking:** The fastest reaction time achieved during the current session is stored and displayed.

## Performance Levels

| Reaction Time | Feedback |
|---|---|
| Below 300 ms | Lightning! |
| 300–499 ms | Great! |
| 500–799 ms | Good |
| 800 ms and above | Keep trying! |

## Key Features

- Randomized waiting interval to prevent predictable responses.
- Early button press detection.
- Reaction-time measurement in milliseconds using `millis()`.
- Button press and release detection.
- Basic button debouncing.
- Automatic performance evaluation.
- Best reaction-time tracking during the current session.

## Concepts Explored

- Digital Input and Output
- I2C Communication
- Random Number Generation
- Time Measurement using `millis()`
- Conditional Logic
- Button Debouncing
- LCD Interfacing

## Software & Tools

- Visual Studio Code
- PlatformIO IDE
- Wokwi Simulator
- Arduino C++

## Simulation

Developed and simulated using **Wokwi** with Arduino Uno. No physical hardware was required.

---

**#30DaysArduinoSeries | Day 16/30**
