# CXC Grade Calculator
A command-line tool written in C that converts test scores (in `earned/total` format) into percentages and CXC-style grades.

## Grading Scale
* **Grade I:** 80% – 100%
* **Grade II:** 70% – 79%
* **Grade III:** 60% – 69%
* **Grade IV:** 50% – 59%
* **Grade V:** 40% – 49%
* **Grade VI:** 30% – 39%
* **Grade U:** Below 30%

## How to Compile and Run
### Using Embarcadero Dev-C++
1. Download or clone `main.c` onto your computer.
2. Open `main.c` in **Embarcadero Dev-C++**.
3. Press **`F11`** (or go to **Execute → Compile & Run**) to build and launch the program.

## Example Usage
```text
=== CXC Grade Calculator ===

Enter score as earned/total (e.g., 8/15 or 81/100): 8/15
Percentage: 53.33%
CXC Grade:  IV

Calculate another score? (y/n): y

Enter score as earned/total (e.g., 8/15 or 81/100): 81/100
Percentage: 81.00%
CXC Grade:  I

Calculate another score? (y/n): n
Goodbye!
```
