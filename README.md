# Embedded & Real-Time Systems Exercises

A comprehensive collection of practical exercises for the **Embedded & Real-Time Systems** course.  
This repository contains **14 hands-on projects** covering microcontroller programming, real-time concepts, peripheral interfacing, interrupts, timers/PWM, and simulation using Proteus.

**Student:** Sobhan Rasoulzadeh Asl ([Sobhan-SRZA](https://github.com/Sobhan-SRZA))  
**Course:** Embedded & Real-Time Systems  
**Instructor:** Babak Gholaminia  

---

## 📋 Table of Contents

- [Overview](#overview)
- [Project Structure](#project-structure)
- [Tools & Prerequisites](#tools--prerequisites)
- [Exercises](#exercises)
- [How to Run the Projects](#how-to-run-the-projects)
- [Libraries Used](#libraries-used)
- [Notes](#notes)

---

## 📖 Overview

This repository contains all practical exercises of the Embedded & Real-Time Systems course.  
Projects range from basic digital I/O and 7-segment displays to more advanced topics such as:

- Address decoding & memory mapping
- Instruction pipeline simulation
- External interrupts
- Keypad + LCD calculator
- Hardware PWM for RGB LED
- Graphical LCD interfacing
- Sensor reading
- Motor control

Most AVR-based projects are written in **C** using **CodeVisionAVR** and simulated in **Proteus 8**.  
Python scripts (`.py`) were written and executed **directly inside Proteus 8**.

---

## 📁 Project Structure

```text
embedded-realtime-systems-exercises/
├── README.md
├── 01-address-decoding-memory-map/
├── 02-pipeline-simulation/
├── 03-led-chaser/
├── 04-7segment-updown-counter/
├── 05-7segment-two-buttons/
├── 06-keypad-lcd-calculator/
├── 07-external-interrupt-led-blink/
├── 08-rpi-button-led-toggle/
├── 09-dual-interrupt-7segment/
├── 10-esp32-graphical-lcd/
├── 11-7segment-counter/
├── 12-humidity-sensor-lcd/
├── 13-dc-motor-control-rpi/
└── 14-rgb-led-pwm/
```

Each exercise folder typically contains:

```text
xx-exercise-name/
├── README.md              # Detailed explanation of the exercise
├── docs/
│   ├── Exercise_xx.pdf    # Full report
│   └── demo.png           # Simulation screenshot
├── firmware/              # Source code (.c / .py) and .hex files
└── proteus/               # Proteus project file (.pdsprj)
```

---

## 🛠️ Tools & Prerequisites

| Tool              | Purpose                              |
|-------------------|--------------------------------------|
| **Proteus 8**     | Circuit simulation                   |
| **CodeVisionAVR** | Writing & compiling AVR C code       |
| **Python 3**      | Python scripts (used inside Proteus) |

---

## 📚 Exercises

### 01 – Address Decoding & Memory Map
**Link:** [01-address-decoding-memory-map](./01-address-decoding-memory-map)

Memory space calculation and address decoder design for RAM & ROM.

![Demo](./01-address-decoding-memory-map/docs/demo.png)

---

### 02 – Pipeline Simulation
**Link:** [02-pipeline-simulation](./02-pipeline-simulation)

3-stage pipeline simulation (Fetch – Decode – Execute) with UART output.

![Demo](./02-pipeline-simulation/docs/demo.png)

---

### 03 – LED Chaser
**Link:** [03-led-chaser](./03-led-chaser)

Classic LED Chaser (Knight Rider effect) on 8 LEDs.

![Demo](./03-led-chaser/docs/demo.png)

---

### 04 – 7-Segment Up/Down Counter
**Link:** [04-7segment-updown-counter](./04-7segment-updown-counter)

Cyclic 0–9 counter with direction control using a single button.

![Demo](./04-7segment-updown-counter/docs/demo.png)

---

### 05 – 7-Segment with Two Buttons
**Link:** [05-7segment-two-buttons](./05-7segment-two-buttons)

7-Segment counter with separate Up and Down buttons.

![Demo](./05-7segment-two-buttons/docs/demo.png)

---

### 06 – Keypad + LCD Calculator
**Link:** [06-keypad-lcd-calculator](./06-keypad-lcd-calculator)

Simple four-function calculator using 4×4 keypad and 16×2 LCD.

![Demo](./06-keypad-lcd-calculator/docs/demo.png)

---

### 07 – External Interrupt LED Blink
**Link:** [07-external-interrupt-led-blink](./07-external-interrupt-led-blink)

LED blinks 10 times when INT0 is triggered.

![Demo](./07-external-interrupt-led-blink/docs/demo.png)

---

### 08 – Raspberry Pi Button LED Toggle
**Link:** [08-rpi-button-led-toggle](./08-rpi-button-led-toggle)

Toggle LED with button press + software debouncing (Python – Proteus).

![Demo](./08-rpi-button-led-toggle/docs/demo.png)

---

### 09 – Dual External Interrupt + 7-Segment
**Link:** [09-dual-interrupt-7segment](./09-dual-interrupt-7segment)

INT0 and INT1 each light segment ‘A’ on a 7-segment display.

![Demo](./09-dual-interrupt-7segment/docs/demo.png)

---

### 10 – ESP32 Graphical LCD (128×64)
**Link:** [10-esp32-graphical-lcd](./10-esp32-graphical-lcd)

Graphical LCD (KS0108) rendering using nested loops (Python – Proteus).

![Demo](./10-esp32-graphical-lcd/docs/demo.png)

---

### 11 – 7-Segment Counter
**Link:** [11-7segment-counter](./11-7segment-counter)

Simple 0–9 counter (available in both C and Python versions).

**ATmega16 version:**

![Demo ATmega16](./11-7segment-counter/docs/demo-atmega16.png)

**ESP32 version:**

![Demo ESP32](./11-7segment-counter/docs/demo-esp32.png)

---

### 12 – Humidity Sensor + LCD
**Link:** [12-humidity-sensor-lcd](./12-humidity-sensor-lcd)

Reads humidity sensor and displays percentage + progress bar on LCD.

![Demo](./12-humidity-sensor-lcd/docs/demo.png)

---

### 13 – DC Motor Control (Raspberry Pi)
**Link:** [13-dc-motor-control-rpi](./13-dc-motor-control-rpi)

Simple ON/OFF control of a DC motor using GPIO (Python – Proteus).

![Demo](./13-dc-motor-control-rpi/docs/demo.png)

---

### 14 – RGB LED with Hardware PWM
**Link:** [14-rgb-led-pwm](./14-rgb-led-pwm)

Hardware PWM generation using Timer0 & Timer1 to control an RGB LED.

![Demo](./14-rgb-led-pwm/docs/demo.png)

---

## 🚀 How to Run the Projects

### AVR Projects (C files)

1. Open the corresponding `.pdsprj` file in **Proteus 8**.
2. Load the `.hex` file from the `firmware/` folder into the microcontroller.
3. Run the simulation.

> Ready `.hex` files are already included in most projects.

### Python Projects

1. Open the corresponding `.pdsprj` file in **Proteus 8**.
2. Run the simulation.
3. To edit the code, open the `.py` file → save → re-run the simulation.

> All Python codes were written and tested **directly inside Proteus 8**.

---

## 📦 Libraries Used

### AVR (CodeVisionAVR)
- `mega16.h`
- `delay.h`
- `alcd.h`
- `stdio.h`
- `stdlib.h`

### Python (Proteus 8)
- `time`
- `RPi.GPIO`
- `machine` (Pin, ADC)

---

## 📝 Notes

- All projects are simulated in **Proteus 8**.
- Each exercise has its own detailed `README.md`.
- PDF reports contain full explanations and calculations.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)

---

## 📜 License

This repository is for **educational purposes**.