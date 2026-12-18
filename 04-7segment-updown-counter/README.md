# 04 – 7-Segment Up/Down Counter

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 04  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise implements a **single-digit up/down counter** on a **common-anode 7-segment display** using the **ATmega16** microcontroller.  
The counter cycles between 0 and 9, and a single push button is used to change the counting direction (ascending ↔ descending).

---

## 🎯 Objectives

- Interface a 7-segment display with a microcontroller
- Generate the correct segment codes for digits 0–9
- Read a digital input (push button) with software debouncing
- Implement bidirectional cyclic counting logic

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
04-7segment-updown-counter/
├── README.md
├── docs/
│   ├── Exercise_04.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_04.c            # Source code
│   └── Exercise_04.hex          # Compiled hex file
└── proteus/
    └── Exercise_04.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16**
- Display: Common-anode 7-segment connected to **PORTA**
- Button: Connected to **PB0** (with internal pull-up)
- Counter range: **0 to 9** (cyclic)
- Button function: Toggle counting direction (Up ↔ Down)
- Software debouncing is implemented

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_04.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_04.hex`
5. Run the simulation

### Method 2: Compile from source

1. Open `firmware/Exercise_04.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Configures **PORTA** as output for the 7-segment display
2. Configures **PB0** as input with internal pull-up enabled
3. Displays digits 0–9 using a lookup table of segment codes
4. Continuously checks the button state
5. Toggles the counting direction when the button is pressed
6. Implements software debouncing to avoid false triggers

---

## 📝 Notes

- The 7-segment display used in this project is **common-anode**.
- Segment codes are stored in an array for clean and readable code.
- Debouncing is handled with a short software delay.
- This exercise is a good foundation for multi-digit counters and more advanced display applications.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)