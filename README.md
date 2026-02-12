# Automated Parking System 

## Overview
The Automated Parking System is an Arduino-based smart parking management system designed to monitor vehicle entry and exit using IR obstacle sensors. The system automatically controls a servo-operated gate and dynamically updates available parking spaces on a 16x2 LCD display.

This project demonstrates practical embedded systems concepts including sensor interfacing, actuator control, real-time state tracking, and edge detection for reliable event handling.

---

## Features
- Real-time vehicle counting
- Automatic gate control using servo motor
- IR sensor-based entry and exit detection
- LCD display for vacancy status
- Falling edge detection to prevent multiple triggering
- Overflow and underflow protection logic

---

## Hardware Components
- Arduino Uno
- 16x2 LCD Display
- 2 × IR Obstacle Sensors (Entry & Exit)
- SG90 Servo Motor
- Jumper Wires

---

## System Working

1. The entry IR sensor detects a vehicle when the signal transitions from HIGH to LOW.
2. Falling edge detection ensures that each vehicle is counted only once.
3. If parking space is available:
   - The servo motor opens the gate.
   - Vehicle count increments.
4. When a vehicle exits:
   - The exit IR sensor detects the transition.
   - Vehicle count decrements.
   - The gate opens and closes automatically.
5. The LCD continuously displays the available parking spaces.

The system ensures that parking capacity is never exceeded.

---

## Technical Concepts Implemented
- Digital Input Handling using INPUT_PULLUP
- Falling Edge (State Change) Detection
- PWM-based Servo Motor Control
- Embedded Control Logic Design
- Real-Time LCD Interfacing
- Hardware-Software Integration

---

## Libraries Used
- LiquidCrystal
- Servo

---

## Future Improvements
- Replace blocking delay() with non-blocking millis() implementation
- Add buzzer alert when parking is full
- Integrate ultrasonic sensors for slot-level monitoring
- Add IoT connectivity using ESP8266/ESP32 for remote monitoring

---

## Author
Developed by **Akashdeep Mohanty**

This project was built as part of hands-on embedded systems learning focused on real-time event handling and microcontroller-based system design.

