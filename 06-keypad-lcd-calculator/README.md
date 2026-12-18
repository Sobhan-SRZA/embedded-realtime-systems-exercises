# 06 – Keypad + LCD Calculator

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 06  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise implements a **simple four-function calculator** using a **4×4 matrix keypad** and a **16×2 character LCD** with the **ATmega16** microcontroller.  
The calculator supports addition, subtraction, multiplication, and division, and displays an error message in case of division by zero.

---

## 🎯 Objectives

- Interface a 4×4 matrix keypad with a microcontroller
- Drive a 16×2 character LCD
- Implement basic arithmetic operations
- Handle edge cases such as division by zero
- Practice multi-peripheral embedded system design

---

## 🛠️ Tools & Environment

| Tool          | Purpose                              |
| ------------- | ------------------------------------ |
| CodeVisionAVR | Writing and compiling the C code     |
| Proteus 8     | Circuit simulation                   |
| ATmega16      | Target microcontroller               |

---

## 📁 Files Included

```text
06-keypad-lcd-calculator/
├── README.md
├── docs/
│   ├── Exercise_06.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_06.c            # Source code
│   └── Exercise_06.hex          # Compiled hex file
└── proteus/
    └── Exercise_06.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16**
- Keypad: 4×4 matrix keypad connected to **PORTB**
- Display: 16×2 LCD (using `alcd.h` library)
- Supported operations: `+`  `-`  `*`  `/`
- Special keys:
  - `C` → Clear
  - `=` → Calculate result
- Division by zero is detected and an error message is shown on the LCD

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_06.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_06.hex`
5. Run the simulation

### Method 2: Compile from source

1. Open `firmware/Exercise_06.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Initializes the LCD and configures the keypad port
2. Continuously scans the 4×4 keypad
3. Displays pressed numbers and operators on the LCD
4. Stores the first number, operator, and second number
5. Calculates the result when the `=` key is pressed
6. Handles the clear (`C`) function and division-by-zero error

---

## 📦 Library Used

| Library   | Purpose                        |
| --------- | ------------------------------ |
| `alcd.h`  | Character LCD driver           |
| `delay.h` | Software delay functions       |
| `stdlib.h`| Number to string conversion (`ltoa`) |

---

## 📝 Notes

- The keypad scanning routine includes software debouncing.
- The calculator currently supports integer operations only.
- This project is a good example of combining input (keypad) and output (LCD) peripherals in one application.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)