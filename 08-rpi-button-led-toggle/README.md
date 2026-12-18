# 08 – Raspberry Pi Button LED Toggle

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 08  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates **GPIO control** on a **Raspberry Pi** (simulated in Proteus 8).  
A push button is used to toggle an LED. The program detects the **falling edge** of the button signal and includes **software debouncing** to ensure reliable operation. The number of button presses is also counted and printed.

---

## 🎯 Objectives

- Work with Raspberry Pi GPIO in Python
- Detect falling edge of a digital input
- Implement software debouncing
- Toggle an output (LED) based on user input
- Count and display the number of button presses

---

## 🛠️ Tools & Environment

| Tool       | Purpose                              |
| ---------- | ------------------------------------ |
| Proteus 8  | Simulation environment               |
| Python 3   | Programming language (used inside Proteus) |

> **Note:** The Python code was written and executed **directly inside Proteus 8**.

---

## 📁 Files Included

```text
08-rpi-button-led-toggle/
├── README.md
├── docs/
│   ├── Exercise_08.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   └── Exercise_08.py           # Python source code
└── proteus/
    └── Exercise_08.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Platform: **Raspberry Pi** (simulated in Proteus)
- LED pin: **GPIO17**
- Button pin: **GPIO27** (with internal pull-up)
- Detection method: Falling edge
- Debounce time: **200 ms**
- Behavior:
  - Each valid button press toggles the LED
  - The total number of presses is printed in the terminal

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_08.pdsprj`
3. Make sure the Python script is correctly linked in the project
4. Run the simulation
5. Press the button in the schematic to toggle the LED

### Editing the Code

- Open `src/Exercise_08.py` with any text editor
- Make your changes
- Save the file
- Re-run the simulation in Proteus

---

## 💻 Code Overview

The program performs the following steps:

1. Configures GPIO mode to **BCM**
2. Sets up the LED pin as output
3. Sets up the button pin as input with internal pull-up
4. Continuously reads the button state
5. Detects falling edge (HIGH → LOW transition)
6. Applies software debouncing (200 ms)
7. Toggles the LED and increments the press counter
8. Prints the current press count and LED state

---

## 📦 Library Used

| Library     | Purpose                    |
| ----------- | -------------------------- |
| `RPi.GPIO`  | Raspberry Pi GPIO control  |
| `time`      | Timing and debouncing      |

---

## 📝 Notes

- This project is simulated entirely inside **Proteus 8**.
- Software debouncing is essential when working with mechanical push buttons.
- The same logic can be easily transferred to a real Raspberry Pi.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)