# Arduino Mini Projects

This repository contains two Arduino-based electronics projects developed for Smart Method training:

1. Latching Power Switch Using Arduino
2. Motion Sensor LED with Arduino

---

## 🔹 Project 1: Latching Power Switch Using Arduino

### Description
This project demonstrates how to build a simple latching power switch using a push button and an LED connected to an Arduino Uno. The LED turns ON when the button is pressed once, and turns OFF when pressed again. The toggle behavior is handled through Arduino code.

### Components Used
- Arduino Uno  
- Push button  
- LED  
- 220Ω resistor (for the LED)  
- 10kΩ resistor (pull-down for the button)  
- Breadboard  
- Jumper wires

### Circuit Description
- The push button is connected to digital pin 2 with a pull-down resistor to ensure a clean LOW state when not pressed.
- The LED is connected to digital pin 13 through a current-limiting resistor.
- When the button is pressed, the Arduino reads a HIGH signal on pin 2 and toggles the LED state accordingly.

### Code Overview
The Arduino sketch reads the button state and compares it to the previous state to detect a press. When a valid press is detected (LOW to HIGH), it toggles the LED state.

### Simulation
This circuit was tested and simulated using Tinkercad Circuits. It accurately demonstrates latching behavior using basic components.

### Files
- latching_switch.ino — Arduino code for the latching functionality  
- circuit_diagram.png — Image of the circuit built on a breadboard

---

## 🔹 Project 2: Motion Sensor LED with Arduino

### Description
This project demonstrates how to use a PIR motion sensor to control an LED with an Arduino Uno. The LED turns ON when motion is detected and turns OFF when there is no motion.

### Components Used
- Arduino UNO  
- PIR Motion Sensor (Parallax 555-28027)  
- LED  
- 220Ω Resistor  
- Jumper Wires

### Circuit Connections

#### PIR Sensor:
- VCC → Arduino 5V  
- GND → Arduino GND  
- Signal (S) → Arduino Digital Pin 2

#### LED:
- Long leg (anode) → Arduino Digital Pin 13  
- Short leg (cathode) → 220Ω resistor → Arduino GND

### How It Works
The PIR sensor detects infrared radiation changes caused by movement. When motion is detected, it sends a HIGH signal to the Arduino. The Arduino then activates the LED connected to pin 13. If no motion is detected, the LED remains off.

### Files
- motion_led.ino — Arduino code for motion sensor behavior  
- circuit_diagram.png(2) — Image of the circuit from Tinkercad
