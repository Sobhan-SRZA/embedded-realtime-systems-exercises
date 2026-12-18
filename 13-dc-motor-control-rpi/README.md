# 13 – DC Motor Control (Raspberry Pi)

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 13  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates simple **DC motor control** using a **Raspberry Pi** (simulated in Proteus 8).  
The motor is turned **ON** and **OFF** periodically with a fixed time interval. The Python code was written and executed **directly inside Proteus 8**.

---

## 🎯 Objectives

- Control a digital output using Raspberry Pi GPIO
- Turn a DC motor on and off programmatically
- Understand basic timing control with delays
- Practice GPIO programming in Python

---

## 🛠️ Tools & Environment

| Tool      | Purpose                                    |
| --------- | ------------------------------------------ |
| Proteus 8 | Simulation environment                     |
| Python 3  | Programming language (used inside Proteus) |

> **Note:** The Python code was written and executed **directly inside Proteus 8**.

---

## 📁 Files Included

```text
13-dc-motor-control-rpi/
├── README.md
├── docs/
│   ├── Exercise_13.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   └── Exercise_13.py           # Python source code
└── proteus/
    └── Exercise_13.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Platform: **Raspberry Pi** (simulated in Proteus)
- Motor control pin: **GPIO17** (BCM numbering)
- Behavior:
  - Motor ON for 2 seconds
  - Motor OFF for 2 seconds
  - The cycle repeats continuously

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_13.pdsprj`
3. Make sure the Python script is correctly linked
4. Run the simulation
5. Observe the motor turning on and off every 2 seconds

### Editing the Code

- Open `src/Exercise_13.py` with any text editor
- Change the delay values or pin number if needed
- Save the file and re-run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Sets GPIO mode to **BCM**
2. Configures the motor control pin as output
3. Enters an infinite loop:
   - Sets the pin HIGH → Motor ON
   - Waits 2 seconds
   - Sets the pin LOW → Motor OFF
   - Waits 2 seconds
4. Cleans up GPIO settings when the program is interrupted

---

## 📦 Library Used

| Library    | Purpose                   |
| ---------- | ------------------------- |
| `RPi.GPIO` | Raspberry Pi GPIO control |
| `time`     | Timing delays             |

---

## 📝 Notes

- In a real circuit, a proper driver (such as a transistor or H-bridge) is required to control the DC motor.
- This exercise focuses only on the control logic (ON/OFF switching).
- The same code can be used on a real Raspberry Pi with minimal changes.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)