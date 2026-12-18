# 09 – Dual External Interrupt + 7-Segment

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 09  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates the use of **two external interrupts** (**INT0** and **INT1**) on the **ATmega16** microcontroller.  
When either interrupt is triggered, the segment **‘A’** of a 7-segment display is turned on for 500 milliseconds.

---

## 🎯 Objectives

- Configure and enable two external interrupts (INT0 and INT1)
- Write separate Interrupt Service Routines (ISRs)
- Control a 7-segment display from interrupt context
- Understand interrupt priorities and edge triggering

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
09-dual-interrupt-7segment/
├── README.md
├── docs/
│   ├── Exercise_09.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_09.c            # Source code
│   └── Exercise_09.hex          # Compiled hex file
└── proteus/
    └── Exercise_09.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16**
- Interrupts:
  - **INT0** → Pin **PD2**
  - **INT1** → Pin **PD3**
- Trigger type: Falling edge
- Display: 7-segment (connected to **PORTA**)
- Behavior: When either INT0 or INT1 is triggered, segment **‘A’** lights up for **500 ms**

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_09.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_09.hex`
5. Run the simulation
6. Trigger INT0 or INT1 using the buttons connected to PD2 and PD3

### Method 2: Compile from source

1. Open `firmware/Exercise_09.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Configures **PORTA** as output for the 7-segment display
2. Configures **PD2** and **PD3** as inputs with internal pull-ups
3. Sets both INT0 and INT1 to trigger on falling edge
4. Enables INT0, INT1, and global interrupts
5. In the main loop, the microcontroller waits for interrupts
6. Each ISR turns on segment ‘A’ for 500 ms and then turns it off

---

## 📝 Notes

- Using two separate ISRs allows independent handling of each interrupt source.
- This exercise is useful for understanding how multiple external events can be handled in real-time systems.
- Care should be taken when using `delay()` inside ISRs in more complex applications.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)