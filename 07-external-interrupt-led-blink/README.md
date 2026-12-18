# 07 – External Interrupt LED Blink

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 07  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates the use of **external interrupts** on the **ATmega16** microcontroller.  
When a falling edge is detected on **INT0** (PD2), an LED connected to **PA0** blinks 10 times.

---

## 🎯 Objectives

- Configure and enable external interrupt INT0
- Understand interrupt service routines (ISR)
- Control an LED based on an external event
- Practice interrupt-driven programming instead of polling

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
07-external-interrupt-led-blink/
├── README.md
├── docs/
│   ├── Exercise_07.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_07.c            # Source code
│   └── Exercise_07.hex          # Compiled hex file
└── proteus/
    └── Exercise_07.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16**
- Interrupt: **INT0** on pin **PD2**
- Trigger: Falling edge / Any logical change (configured in code)
- LED: Connected to **PA0**
- Behavior: When the interrupt occurs, the LED blinks **10 times** (250 ms ON / 250 ms OFF)

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_07.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_07.hex`
5. Run the simulation
6. Trigger the interrupt by pressing the button connected to PD2

### Method 2: Compile from source

1. Open `firmware/Exercise_07.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Configures **PD2** as input with internal pull-up
2. Configures **PA0** as output for the LED
3. Sets the interrupt sense control for INT0
4. Enables INT0 and global interrupts (`sei`)
5. In the main loop, waits for the interrupt flag
6. Inside the ISR, sets a flag that causes the LED to blink 10 times

---

## 📝 Notes

- Using interrupts is more efficient than continuous polling of the button.
- The main program remains free while waiting for the external event.
- This exercise is a fundamental step toward understanding real-time and event-driven embedded systems.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)