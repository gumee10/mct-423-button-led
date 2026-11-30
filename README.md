# MCT 423 — Input & Output Control: Intelligent AI

## Project
**Intelligent Room Lighting and Alert System using Arduino Uno and ESP32**

This project demonstrates input processing and output control. A photoresistor (LDR) measures ambient light. The microcontroller switches an LED on when the measured light level is below a threshold. A push button provides a separate manual input that activates a buzzer while held.

> This is a rule-based embedded control demonstration. It illustrates intelligent/automatic response, but it does not use a trained machine-learning model.

## Application
Wokwi online electronics simulator: https://wokwi.com

## Pin connections

### Arduino Uno
| Component | Pin |
|---|---|
| LDR analog output | A0 |
| Push button | D2 |
| LED (through 220 Ω resistor) | D9 |
| Buzzer | D8 |

### ESP32
| Component | Pin |
|---|---|
| LDR analog output | GPIO 34 |
| Push button | GPIO 27 |
| LED (through 220 Ω resistor) | GPIO 18 |
| Buzzer | GPIO 19 |

For each LDR sensor, connect VCC to the board's supply, GND to GND, and AO to the analog input. Connect the push button between its input pin and GND; the code uses `INPUT_PULLUP`. Connect the LED through a 220 Ω series resistor to GND. Connect the buzzer between its signal pin and GND.

## Files
- `arduino_uno.ino` — Arduino Uno program.
- `esp32.ino` — ESP32 program.
- `arduino_diagram.json` — Arduino Uno Wokwi circuit layout.
- `esp32_diagram.json` — ESP32 Wokwi circuit layout.
- `MCT423_Report.docx` — written assignment report.

## Operation
- When the LDR reading is below the configured darkness threshold, the LED turns on.
- When the reading is at or above the threshold, the LED turns off.
- When the push button is pressed, the buzzer sounds; releasing the button stops it.

Thresholds may need adjustment after observing the sensor readings in the simulator.
