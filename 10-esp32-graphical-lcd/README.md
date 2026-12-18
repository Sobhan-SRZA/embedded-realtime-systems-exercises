# 10 – ESP32 Graphical LCD (128×64)

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 10  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates how to interface and control a **128×64 graphical LCD** (KS0108 / AMPIRE128×64) using an **ESP32-S3**.  
The program initializes the display and renders a graphical pattern stored in memory using nested loops. The entire project was developed and simulated **inside Proteus 8**.

---

## 🎯 Objectives

- Understand the architecture of KS0108-based graphical LCDs
- Configure data and control pins on ESP32
- Initialize the graphical display
- Render pixel data from a memory buffer using nested loops
- Work with page and column addressing of the LCD

---

## 🛠️ Tools & Environment

| Tool      | Purpose                                    |
| --------- | ------------------------------------------ |
| Proteus 8 | Simulation environment                     |
| Python 3  | Programming language (used inside Proteus) |
| ESP32-S3  | Target microcontroller (simulated)         |

> **Note:** The Python code was written and executed **directly inside Proteus 8**.

---

## 📁 Files Included

```text
10-esp32-graphical-lcd/
├── README.md
├── docs/
│   ├── Exercise_10.pdf          # Full report
│   └── demo.png                 # Simulation result screenshot
├── src/
│   └── Exercise_10.py           # Python source code
└── proteus/
    └── Exercise_10.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Microcontroller: **ESP32-S3**
- Display: **128×64 Graphical LCD** (KS0108 controller)
- Resolution: 128 columns × 64 rows (8 pages × 128 columns)
- The display is divided into two halves (Left: CS1, Right: CS2)
- A predefined pattern is stored in a 2D memory array and rendered pixel-by-pixel

---

## 🖼️ Demo & Screenshots

### Simulation Result
![Demo](docs/demo.png)

---

## 🚀 How to Run the Project

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_10.pdsprj`
3. Make sure the Python script is correctly linked
4. Run the simulation
5. The graphical pattern will be rendered on the LCD

### Editing the Code

- Open `src/Exercise_10.py` with any text editor
- Modify the memory pattern or rendering logic as needed
- Save the file and re-run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Defines and configures all required GPIO pins (Data bus, RS, RW, E, CS1, CS2, RST)
2. Initializes the graphical LCD (Display ON + Start Line)
3. Creates a 2D memory buffer representing the 128×64 display
4. Fills the memory with a sample pattern (border + checker pattern)
5. Renders the entire memory content to the LCD using nested loops (page × column)

---

## 📦 Library Used

| Library   | Purpose                         |
| --------- | ------------------------------- |
| `machine` | GPIO control (`Pin`)            |
| `time`    | Delays (`sleep_ms`, `sleep_us`) |

---

## 📝 Notes

- Graphical LCDs based on KS0108 use page addressing (8 pixels vertically per page).
- The display is split into two 64-column halves controlled by CS1 and CS2.
- This exercise is a good foundation for more advanced graphical applications (text rendering, simple games, etc.).

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)