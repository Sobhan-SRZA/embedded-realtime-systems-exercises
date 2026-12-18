# 02 – Pipeline Simulation

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 02  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise demonstrates the concept of **instruction pipelining** in embedded processors.  
A 3-stage pipeline (Fetch – Decode – Execute) is simulated for **5 consecutive instructions** on an **ATmega16** microcontroller. The timing diagram and performance analysis (speedup) are displayed through the **UART** interface on Proteus Virtual Terminal.

---

## 🎯 Objectives

- Understand the basic principle of pipelining
- Simulate a 3-stage pipeline for multiple instructions
- Calculate the number of clock cycles in both pipelined and non-pipelined modes
- Compute the theoretical speedup
- Display the pipeline timing table via UART

---

## 🛠️ Tools & Environment

| Tool          | Purpose                          |
| ------------- | -------------------------------- |
| CodeVisionAVR | Writing and compiling the C code |
| Proteus 8     | Simulation + Virtual Terminal    |
| ATmega16      | Target microcontroller           |

---

## 📁 Files Included

```text
02-pipeline-simulation/
├── README.md
├── docs/
│   ├── Exercise_02.pdf          # Full report
│   └── demo.png                 # simulation result screenshot
├── firmware/
│   ├── Exercise_02.c            # Source code
│   └── Exercise_02.hex          # Compiled hex file
└── proteus/
    └── Exercise_02.pdsprj       # Proteus project
```

---

## 🧠 Problem Specification

- Pipeline stages: **3** (Fetch, Decode, Execute)
- Number of instructions: **5** (`I1` to `I5`)
- Each stage takes exactly **1 clock cycle**
- Output is sent via **UART** (9600 baud) to Proteus Virtual Terminal

### Performance Formulas

- Non-pipelined clock cycles:  
  \( T_{non-pipelined} = n \times k = 5 \times 3 = 15 \)

- Pipelined clock cycles:  
  \( T_{pipelined} = k + (n - 1) = 3 + 4 = 7 \)

- Speedup:  
  \( Speedup = \dfrac{T_{non-pipelined}}{T_{pipelined}} = \dfrac{15}{7} \approx 2.14\times \)

---

## 🖼️ Demo & Screenshots

### Simulation Result (Virtual Terminal)
![Demo](docs/demo.png)


---

## 🚀 How to Run the Project

### Method 1: Using the ready Hex file

1. Open **Proteus 8**
2. Open the project file: `proteus/Exercise_02.pdsprj`
3. Double-click on the ATmega16 microcontroller
4. Load the file `hex/Exercise_02.hex`
5. Run the simulation
6. Open the **Virtual Terminal** to see the pipeline timing table

### Method 2: Compile from source

1. Open `src/Exercise_02.c` in **CodeVisionAVR**
2. Compile the project (this generates a new `.hex` file)
3. Load the new hex file into the microcontroller in Proteus
4. Run the simulation

---

## 💻 Code Overview

The program performs the following steps:

1. Initializes UART at 9600 baud
2. Calculates total cycles for both pipelined and non-pipelined modes
3. Prints a formatted timing table showing which stage each instruction is in during every clock cycle
4. Displays the final performance analysis (cycles and speedup)

---

## 📝 Notes

- The output is designed to be clear and readable on the Proteus Virtual Terminal.
- The pipeline is idealized (no hazards or stalls are considered).
- This exercise helps visualize how overlapping instruction execution reduces total execution time.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)