# CSE Core SGPA & CGPA Calculator (KIET - 1st Year)

A lightweight C++ command-line utility built for 1st-year B.Tech CSE Core students at KIET to quickly calculate Semester 1 SGPA, Semester 2 SGPA, and overall first-year CGPA.

## Features
- **Semester 1 SGPA Calculation:** Covers all 8 Semester 1 subjects across 22 total credits.
- **Semester 2 SGPA Calculation:** Covers all 9 Semester 2 subjects across 23 total credits.
- **Weighted 1st-Year CGPA:** Calculates accurate cumulative GPA across 45 total credits.
- **Credit Range Validation:** Detects out-of-range credit entries and lets you re-enter credits without losing your grade points.

## How to Compile & Run

1. **Compile the source file:**
   ```bash
   g++ cgpacalci.cpp -o cgpacalci
   ```

2. **Run the executable:**
   * **Windows (PowerShell / CMD):**
     ```bash
     cgpacalci.exe
     ```
   * **Git Bash / Linux / macOS:**
     ```bash
     ./cgpacalci
     ```

## Planned Improvements
- [ ] Replace `goto` retry labels with structured `while` loops
- [ ] Validate that total entered credits match exact semester credits (`22` or `23`)
- [ ] Add letter-grade input support (`O`, `A+`, `A`, `B+`, etc.)

## Author
## Author
Built by **[SRIYASH47](https://github.com/SRIYASH47)** — 1st Year B.Tech CSE Core, KIET.

