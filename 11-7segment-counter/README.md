# 11 – 7-Segment Counter

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 11  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise implements a simple **0 to 9 counter** on a **7-segment display**.  
Two versions of the project are provided:

- **C version** for ATmega16 (CodeVisionAVR)
- **Python version** (developed and simulated inside Proteus 8)

The counter continuously increments from 0 to 9 with a fixed delay between each digit.

---

## 🎯 Objectives

- Interface a 7-segment display with a microcontroller
- Generate correct segment patterns for digits 0–9
- Implement a simple continuous counter
- Compare implementation between C (AVR) and Python

---

## 🛠️ Tools & Environment

| Tool          | Purpose                                 |
| ------------- | --------------------------------------- |
| CodeVisionAVR | Compiling the C version                 |
| Proteus 8     | Simulation (both C and Python versions) |
| Python 3      | Python version (used inside Proteus)    |

---

## 📁 Files Included

```text
11-7segment-counter/
├── README.md
├── docs/
│   ├── Exercise_11.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_11.c            # C source code (ATmega16)
│   ├── Exercise_11.hex          # Compiled hex file
│   └── Exercise_11.py           # Python version
└── proteus/
    └── Exercise_11.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Display: 7-segment (Common Anode or Common Cathode depending on version)
- Counter range: **0 → 9** (continuous loop)
- Delay between digits: **500 ms**
- Two implementations available (C and Python)

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo-atmega16.png)

![Demo](docs/demo-esp32.png)

---

## 🚀 How to Run the Project

### C Version (ATmega16)

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_11.pdsprj`
3. Double-click on the ATmega16
4. Load `firmware/Exercise_11.hex`
5. Run the simulation

### Python Version

1. Open the same or corresponding Proteus project
2. Make sure `src/Exercise_11.py` is linked
3. Run the simulation

---

## 💻 Code Overview

### C Version
- Configures the port connected to the 7-segment as output
- Uses a lookup table for digits 0–9
- Continuously increments the counter with a 500 ms delay

### Python Version
- Defines GPIO pins for each segment
- Uses a list of tuples containing segment states for digits 0–9
- Displays each digit in a loop with a short delay

---

## 📝 Notes

- Both versions produce the same visual result.
- The Python version was written and tested **inside Proteus 8**.
- This exercise is useful for understanding the difference between bare-metal C and higher-level Python GPIO control.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)