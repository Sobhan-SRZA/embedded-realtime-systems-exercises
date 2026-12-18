# 05 – 7-Segment with Two Buttons

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 05  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise implements a **single-digit counter (0–9)** on a **common-anode 7-segment display** using the **ATmega16** microcontroller.  
Two separate push buttons are used to increment and decrement the displayed value, with software debouncing applied to both inputs.

---

## 🎯 Objectives

- Interface a 7-segment display with a microcontroller
- Read multiple digital inputs (push buttons)
- Implement independent Up and Down counting logic
- Apply software debouncing for reliable button detection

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
05-7segment-two-buttons/
├── README.md
├── docs/
│   ├── Exercise_05.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_05.c            # Source code
│   └── Exercise_05.hex          # Compiled hex file
└── proteus/
    └── Exercise_05.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16**
- Display: Common-anode 7-segment connected to **PORTA**
- Buttons:
  - **Up** button → `PB0`
  - **Down** button → `PB1`
- Both buttons use internal pull-up resistors
- Counter range: **0 to 9** (cyclic)
- Software debouncing is implemented for both buttons

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_05.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_05.hex`
5. Run the simulation

### Method 2: Compile from source

1. Open `firmware/Exercise_05.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Configures **PORTA** as output for the 7-segment display
2. Configures **PB0** and **PB1** as inputs with internal pull-ups
3. Displays digits 0–9 using a segment code lookup table
4. Continuously monitors both buttons
5. Increments the counter when the Up button is pressed
6. Decrements the counter when the Down button is pressed
7. Applies software debouncing to prevent false triggering

---

## 📝 Notes

- This exercise is an improved version of Exercise 04 by using two separate buttons instead of a single direction toggle button.
- The counter is cyclic (after 9 it returns to 0, and before 0 it goes to 9).
- Debouncing is critical for reliable operation when using mechanical push buttons.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)