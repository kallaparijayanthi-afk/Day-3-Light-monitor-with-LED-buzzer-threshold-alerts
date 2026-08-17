# Day 3 — Light Intensity Monitor with Alert System

Part of my #30DayIoTArduinoSeries 🚀

## What it does
Simulates an analog light sensor reading light intensity continuously.
- Below 200 → too dark → LED + buzzer alert
- 200–900 → normal light → all clear
- Above 900 → too bright → LED warning ON

## Components
- Light sensor (simulated with potentiometer)
- LED (alert indicator)
- Buzzer (audible alert for low light)
- Arduino Uno

## What I learned
- Reading analog sensor values with `analogRead()`
- Implementing tiered threshold logic for smarter, graded alerts
- Simulating sensor input using a potentiometer in Wokwi

---
