# 14 – RGB LED with Hardware PWM

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 14  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates **hardware PWM generation** using the timers of the **ATmega16** microcontroller to control an **RGB LED**.  
Three independent PWM channels are configured to produce different colors by adjusting the duty cycle of the Red, Green, and Blue components. The program cycles through primary and mixed colors.

---

## 🎯 Objectives

- Configure Timer0 and Timer1 in Fast PWM mode
- Generate high-frequency hardware PWM signals
- Control the brightness of each color channel independently
- Create different colors by mixing Red, Green, and Blue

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
14-rgb-led-pwm/
├── README.md
├── docs/
│   ├── Exercise_14.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── firmware/
│   ├── Exercise_14.c            # Source code
│   └── Exercise_14.hex          # Compiled hex file
└── proteus/
    └── Exercise_14.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ATmega16** (Clock: 16 MHz)
- PWM Channels:
  - **Red**   → `PB3` (OC0)  – Timer0
  - **Green** → `PD5` (OC1A) – Timer1
  - **Blue**  → `PD4` (OC1B) – Timer1
- PWM Frequency: **500 kHz** (Period = 2 µs)
- Colors displayed in sequence:
  - Red → Green → Blue → Yellow → Cyan → Magenta → White → Off

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_14.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `firmware/Exercise_14.hex`
5. Run the simulation

### Method 2: Compile from source

1. Open `firmware/Exercise_14.c` in **CodeVisionAVR**
2. Compile the project
3. Load the generated `.hex` file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Configures the required pins as output
2. Initializes Timer0 in Fast PWM mode for the Red channel
3. Initializes Timer1 in Fast PWM mode (Mode 14) for Green and Blue channels
4. Sets the PWM period to 2 µs using ICR1
5. Continuously changes the duty cycle of each channel to produce different colors
6. Displays each color for a short duration before switching to the next one

---

## 📝 Notes

- Using hardware PWM is much more efficient than software PWM, especially at high frequencies.
- Timer1 is configured in Mode 14 (Fast PWM with TOP = ICR1) to achieve precise timing.
- This exercise is an excellent introduction to multi-channel PWM applications such as LED lighting, motor control, and power regulation.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)