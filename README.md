# Smart Headlight Intensity Controller

An embedded automotive safety system built with **Arduino Nano** that automatically turns vehicle headlights ON/OFF based on ambient light and switches between high beam and low beam when oncoming traffic is detected[cite: 8, 11, 22].

## Overview
Manual high-beam usage during night driving causes severe glare and temporary blindness for oncoming drivers[cite: 8]. This system automates headlight control using light sensors and a relay module to improve night-time visibility, reduce driver fatigue, and save power[cite: 5, 8, 15].

## Hardware & Software Used
* **Microcontroller:** Arduino Nano (ATmega328P)[cite: 11]
* **Sensors:** Light Dependent Resistor (LDR) for ambient light detection, IR/Photo sensor for oncoming vehicle light detection[cite: 8, 20]
* **Switching & Power:** 12V Relay Module, 7805 (5V) & 7812 (12V) Voltage Regulators, 12V DC Adaptor[cite: 15, 16, 21]
* **Output:** LED Headlight module[cite: 17, 21]
* **Software:** Arduino IDE (Embedded C/C++)[cite: 11, 18]

## How It Works
1. **Daylight Mode:** The LDR detects high ambient light (`A0`) and keeps the headlights OFF to conserve energy[cite: 5, 14, 21].
2. **Night Mode:** When surrounding light drops below the threshold, the Arduino Nano triggers the relay module (`D8`) to turn the headlights ON[cite: 14, 21, 22].
3. **Anti-Glare Beam Switching:** When the opposite vehicle light sensor (`A1`) detects approaching headlights, the system automatically switches from high beam to low beam, restoring high beam once the vehicle passes[cite: 8, 21, 22].

## Project Report
You can view the full project documentation, circuit diagrams, and prototype results in the uploaded PDF:
* [Smart Headlight Intensity Controller Final Report](./smart%20headlight%20intensity%20controller%20final%20report.pdf)

## Team
* **Logesh U** (23EC051)[cite: 2]
* **Dhivan A** (23EC016)[cite: 2]
* **Ijas Ahamed A** (23ECL03)[cite: 2]

*Department of Electronics and Communication Engineering, Nandha Engineering College (2026)*[cite: 2]
