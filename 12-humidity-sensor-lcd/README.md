# 12 – Humidity Sensor + LCD

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 12  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise reads data from a **humidity sensor** using an analog-to-digital converter (ADC) and displays the result on a **16×2 character LCD**.  
In addition to showing the humidity percentage, a visual **progress bar** is drawn on the second line of the LCD. The project was developed and simulated **inside Proteus 8** using Python.

---

## 🎯 Objectives

- Read analog data from a sensor using ADC
- Convert raw ADC values to percentage
- Drive a 16×2 LCD in 4-bit mode
- Display both numerical and graphical (bar) representation of the data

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
12-humidity-sensor-lcd/
├── README.md
├── docs/
│   ├── Exercise_12.pdf          # Full report
│   ├── demo.png                 # Simulation result screenshot
│   └── Exercise_12.py           # Python source code
└── proteus/
    └── Exercise_12.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Sensor: Humidity sensor connected to an ADC pin
- Display: 16×2 Character LCD (4-bit mode)
- Output:
  - Line 1: `Humidity: xxx%`
  - Line 2: Visual progress bar + percentage
- Update rate: approximately every 0.5 seconds

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_12.pdsprj`
3. Make sure the Python script is correctly linked
4. Run the simulation
5. Change the humidity sensor value in the schematic to see the LCD update

### Editing the Code

- Open `src/Exercise_12.py` with any text editor
- Modify the code as needed
- Save and re-run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Initializes the 16×2 LCD in 4-bit mode
2. Configures the ADC pin for reading the humidity sensor
3. Continuously reads the raw ADC value
4. Converts the raw value to a percentage (0–100%)
5. Displays the humidity percentage on the first line of the LCD
6. Draws a 10-character progress bar on the second line

---

## 📦 Library Used

| Library   | Purpose             |
| --------- | ------------------- |
| `machine` | ADC and Pin control |
| `time`    | Timing and delays   |

---

## 📝 Notes

- The LCD is controlled in **4-bit mode** to reduce the number of required GPIO pins.
- The progress bar provides a quick visual indication of the humidity level.
- This project is a practical example of combining analog input and character display output.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)