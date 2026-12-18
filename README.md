# Embedded & Real-Time Systems Exercises

A comprehensive collection of practical exercises for the **Embedded & Real-Time Systems** course.  
This repository contains 14 hands-on projects covering microcontroller programming, real-time concepts, peripheral interfacing, interrupts, timers/PWM, and simulation using Proteus.

**Student:** Sobhan Rasoulzadeh Asl (Sobhan-SRZA)  
**Course:** Embedded & Real-Time Systems  
**Instructor:** Babak Ghalaminia  

---

## 📋 Table of Contents

- [Overview](#overview)
- [Project Structure](#project-structure)
- [Tools & Prerequisites](#tools--prerequisites)
- [Exercises List](#exercises-list)
- [How to Run the Projects](#how-to-run-the-projects)
- [Libraries Used](#libraries-used)
- [Notes](#notes)

---

## 📖 Overview

This repository contains all practical exercises of the Embedded & Real-Time Systems course.  
Projects range from basic digital I/O and 7-segment displays to advanced topics such as:

- Address decoding & memory mapping
- Pipeline simulation
- External interrupts
- Keypad + LCD calculator
- PWM generation for RGB LED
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
├── .gitignore
└── exercises/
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

- Source code (`.c` or `.py`)
- Proteus project file (`.pdsprj`)
- Hex file (`.hex`) for AVR projects
- Documentation (`.pdf` / `.docx`)

---

## 🛠️ Tools & Prerequisites

### Required Software

| Tool              | Purpose                        | Download / Notes                  |
| ----------------- | ------------------------------ | --------------------------------- |
| **Proteus 8**     | Circuit simulation             | Main simulation environment       |
| **CodeVisionAVR** | Writing & compiling AVR C code | Recommended for ATmega16 projects |
| **Python 3**      | Running Python scripts         | Used inside Proteus 8             |
| **Git**           | Version control                | Optional                          |

### Recommended Knowledge

- Basic C programming
- AVR microcontroller fundamentals (ATmega16)
- Digital electronics
- Proteus simulation environment

---

## 📚 Exercises List

### 01 – Address Decoding & Memory Map
**Topic:** Memory space calculation and address decoder design  
**Description:** Calculate addressable memory space with 31 address lines, place RAM at the beginning and ROM at the end of the address space, and design the chip-select logic for RAM and ROM.

### 02 – Pipeline Simulation
**Topic:** 3-stage pipeline simulation  
**Description:** Simulate a 3-stage pipeline (Fetch – Decode – Execute) for 5 consecutive instructions on ATmega16 and display timing results via UART on Proteus Virtual Terminal. Calculates speedup compared to non-pipelined execution.

### 03 – LED Chaser
**Topic:** Sequential LED patterns  
**Description:** Implement a classic LED chaser (Knight Rider style) on 8 LEDs connected to PORTA. LEDs move from PA0 → PA7 and then back.

### 04 – 7-Segment Up/Down Counter
**Topic:** 7-segment display + single button direction control  
**Description:** Display a cyclic counter (0–9) on a common-anode 7-segment display. A single push button changes the counting direction (up ↔ down).

### 05 – 7-Segment with Two Buttons
**Topic:** 7-segment counter with separate Up and Down buttons  
**Description:** Same as exercise 04, but uses two independent buttons for increment and decrement with software debouncing.

### 06 – Keypad + LCD Calculator
**Topic:** 4×4 Matrix Keypad + 16×2 LCD Calculator  
**Description:** A simple four-function calculator (addition, subtraction, multiplication, division) using a 4×4 keypad and character LCD. Handles division-by-zero error.

### 07 – External Interrupt LED Blink
**Topic:** External Interrupt (INT0)  
**Description:** When a falling edge is detected on INT0 (PD2), an LED on PA0 blinks 10 times.

### 08 – Raspberry Pi Button LED Toggle
**Topic:** GPIO control with edge detection  
**Description:** Toggle an LED on every button press using falling-edge detection and software debouncing. Written and simulated inside Proteus 8.

### 09 – Dual External Interrupt + 7-Segment
**Topic:** INT0 & INT1  
**Description:** Two external interrupts (INT0 and INT1) each light segment ‘A’ on a 7-segment display for 500 ms.

### 10 – ESP32 Graphical LCD (128×64)
**Topic:** KS0108 / AMPIRE128×64 Graphical LCD  
**Description:** Initialize a 128×64 graphical LCD and render a stored pattern from memory using nested loops. Implemented in Python inside Proteus 8.

### 11 – 7-Segment Counter
**Topic:** Simple 0–9 counter on 7-segment  
**Description:** Continuously count from 0 to 9 on a 7-segment display (available in both C and Python versions).

### 12 – Humidity Sensor + LCD
**Topic:** Analog sensor reading + LCD bar display  
**Description:** Read humidity from an ADC pin and display both percentage and a visual progress bar on a 16×2 LCD.

### 13 – DC Motor Control (Raspberry Pi)
**Topic:** Simple on/off motor control  
**Description:** Turn a DC motor on and off periodically using GPIO. Written and used inside Proteus 8.

### 14 – RGB LED with Hardware PWM
**Topic:** Fast PWM generation using Timer0 & Timer1  
**Description:** Generate three hardware PWM signals (2 µs period) to control an RGB LED and cycle through primary and mixed colors (Red, Green, Blue, Yellow, Cyan, Magenta, White, Off).

---

## 🚀 How to Run the Projects

### 1. AVR Projects (Exercises with `.c` files)

1. Open the corresponding `.pdsprj` file in **Proteus 8**.
2. Open the `.c` file in **CodeVisionAVR**.
3. Compile the project (this generates the `.hex` file).
4. In Proteus, double-click the microcontroller → load the generated `.hex` file.
5. Run the simulation (Play button).

> **Tip:** Most projects are already provided with a ready `.hex` file.

### 2. Python Projects (`.py` files)

All Python scripts in this repository were written and executed **directly inside Proteus 8**.

1. Open the corresponding `.pdsprj` file in Proteus 8.
2. The Python code is already linked/used inside the Proteus project.
3. Simply run the simulation.

If you want to edit the Python code:
- Open the `.py` file with any text editor.
- Make your changes.
- Re-run the simulation in Proteus.

### 3. Editing Code

- **C files**: Edit in CodeVisionAVR → Compile → Reload `.hex` in Proteus.
- **Python files**: Edit the `.py` file → Save → Run simulation again in Proteus 8.

---

## 📦 Libraries Used

### AVR (CodeVisionAVR)

| Library    | Purpose                       |
| ---------- | ----------------------------- |
| `mega16.h` | ATmega16 register definitions |
| `delay.h`  | Software delay functions      |
| `alcd.h`   | Character LCD (16×2) driver   |
| `stdio.h`  | UART printf support           |
| `stdlib.h` | `ltoa()` for number-to-string |

These libraries are built-in with CodeVisionAVR. No extra installation is required.

### Python (Proteus 8)

The Python scripts use standard modules available in the Proteus Python environment:

- `time`
- `RPi.GPIO` (for Raspberry Pi related simulations)
- `machine` (Pin, ADC) – used in MicroPython-style scripts

No additional installation is needed when running inside Proteus 8.

---

## 📝 Notes

- All Proteus projects are designed for **Proteus 8**.
- Python codes were developed and tested **inside Proteus 8**, not on real hardware (unless otherwise stated).
- Some exercises have both C and Python versions for comparison.
- Documentation files (`.pdf` / `.docx`) contain detailed explanations, calculations, and circuit diagrams for each exercise.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)

---

## 📜 License

This repository is for educational purposes.