# 01 – Address Decoding & Memory Map

**Course:** Embedded & Real-Time Systems  
**Exercise Number:** 01  
**Student:** Sobhan Rasoulzadeh Asl  

---

## 📌 Overview

This exercise focuses on understanding **addressable memory space**, designing a **memory map**, and implementing the required **address decoder logic** for a system with limited address lines.

A microprocessor with **31 address lines** (`A0` – `A30`) and an **8-bit data bus** is considered. The goal is to correctly place a 32 MB RAM and a 1 GB ROM in the address space and design the corresponding chip-select signals.

---

## 🎯 Objectives

- Calculate the total addressable memory space
- Determine the valid address range of the processor
- Place RAM at the beginning and ROM at the end of the address space
- Design the address decoder logic (chip-select signals)
- Understand active-low chip select and internal address lines of each memory chip

---

## 🛠️ Tools & Environment

| Tool          | Purpose                          |
| ------------- | -------------------------------- |
| Proteus 8     | Circuit simulation & schematic   |
| CodeVisionAVR | (Not required for this exercise) |
| PDF           | Detailed calculations & report   |

---

## 📁 Files Included

```text
01-address-decoding-memory-map/
├── README.md
├── docs/
│   ├── Exercise_01.pdf          # Full report with calculations
│   ├── Exercise_01.docx         # Editable version of the report
│   ├── schematic.png            # schematic screenshot 
│   └── demo.png                 # simulation/demo screenshot
└── proteus/
    └── Exercise_01.pdsprj       # Proteus project file
```

---

## 🧠 Problem Specification

- Address lines: **31** (`A0` to `A30`)
- Data bus width: **8-bit**
- RAM capacity: **32 MB** (`2²⁵` bytes)
- ROM capacity: **1 GB** (`2³⁰` bytes)

### Required Tasks

1. Calculate the maximum addressable memory space
2. Find the lowest and highest accessible addresses (in hexadecimal)
3. Place **RAM** starting from address `0x00000000`
4. Place **ROM** at the end of the address space
5. Design the logic for generating active-low chip-select signals (`CS_RAM` and `CS_ROM`)

---

## 📐 Key Results (Summary)

| Parameter               | Value                       |
| ----------------------- | --------------------------- |
| Total Address Space     | 2³¹ = 2 GiB                 |
| Processor Address Range | `0x00000000` – `0x7FFFFFFF` |
| RAM Start Address       | `0x00000000`                |
| RAM End Address         | `0x01FFFFFF`                |
| ROM Start Address       | (Calculated in report)      |
| ROM End Address         | `0x7FFFFFFF`                |

> Full step-by-step calculations, memory map diagram, and decoder logic are available in the PDF report.

---

## 🖼️ Demo & Screenshots

### Schematic
![Schematic](docs/schematic.png)

### Simulation / Final Result
![Demo](docs/demo.png)

> Place your screenshots inside the `docs/` folder with the names `schematic.png` and `demo.png`.

---

## 🚀 How to Open the Project

1. Open **Proteus 8**
2. Go to `File → Open Project`
3. Select the file:  
   `proteus/Exercise_01.pdsprj`
4. Run the simulation if applicable

---

## 📝 Notes

- This exercise is primarily analytical and design-oriented.
- The main deliverable is the complete calculation report and the designed address decoder circuit.
- The Proteus file contains the schematic of the address decoder logic.

---

## 👤 Author

**Sobhan Rasoulzadeh Asl**  
GitHub: [Sobhan-SRZA](https://github.com/Sobhan-SRZA)