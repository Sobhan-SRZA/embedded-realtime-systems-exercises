# 03 – LED Chaser

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 03  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise implements a classic **LED Chaser** (also known as Knight Rider effect) using an **ATmega16** microcontroller.  
Eight LEDs connected to **PORTA** light up sequentially from left to right and then from right to left in a continuous loop.

---

## 🎯 Objectives

- Configure microcontroller I/O ports as output
- Control multiple LEDs using bitwise operations
- Create sequential lighting patterns with precise timing
- Practice using software delay functions

---

## 🛠️ Tools & Environment

| Tool          | Purpose                          |
| ------------- | -------------------------------- |
| CodeVisionAVR | Writing and compiling the C code |
| Proteus 8     | Circuit simulation               |
| ATmega16      | Target microcontroller           |

---

## 📁 Files Included

```text
03-led-chaser/
├── README.md
├── docs/
│   ├── Exercise_03.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_03.c            # Source code
│   └── Exercise_03.hex          # Compiled hex file
└── proteus/
    └── Exercise_03.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16**
- LEDs: 8 LEDs connected to **PA0 – PA7**
- Pattern:
  - First sequence: PA0 → PA1 → ... → PA7
  - Second sequence: PA6 → PA5 → ... → PA0
- Delay between each step: **200 ms**

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_03.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_03.hex`
5. Run the simulation

### Method 2: Compile from source

1. Open `firmware/Exercise_03.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Configures **PORTA** as output (`DDRA = 0xFF`)
2. Turns LEDs on one by one from **PA0 to PA7**
3. Turns LEDs on one by one in reverse direction from **PA6 to PA0**
4. Repeats the sequence endlessly

---

## 📝 Notes

- Current limiting resistors (typically 220Ω) should be used with each LED in the real circuit.
- The delay value can be adjusted to change the speed of the chaser effect.
- This is one of the fundamental exercises for learning GPIO control on AVR microcontrollers.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)