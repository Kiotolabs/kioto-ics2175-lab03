# ICS 2175 LABORATORY 03 REPORT

**Course:** ICS 2175 – Introduction to Computer Programming  
**Laboratory:** 03 – Weeks 5–9 Consolidation

**Student Name:** Brian Kibet Kipnakiy  
**Registration Number:** ENB211-0036/2025  
**GitHub Username:** 254-kibet  
**Programme:** Agricultural and Biosystems Engineering  
**Institution:** Jomo Kenyatta University of Agriculture and Technology (JKUAT)

**Fork URL:** https://github.com/254-kibet/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/20

## 1. Objective

The objective of this laboratory was to consolidate and apply C programming concepts covered during Weeks 5–9. The exercises involved data types, type conversion, arithmetic expressions, decision-making statements, switch statements, sentinel-controlled loops, nested loops and functions.

The laboratory also aimed to improve my problem-solving, debugging, program testing and version-control skills through practical programming exercises.

## 2. Working Environment

The laboratory was completed using the following environment:

- **Operating system:** Windows 11 with Ubuntu on Windows Subsystem for Linux (WSL).
- **Programming language:** C.
- **Compiler:** GCC version 15.2.0.
- **Development environment:** Ubuntu WSL terminal.
- **Version control:** Git.
- **Submission platform:** GitHub.

I compiled the programs using the following strict compiler flags:

`gcc -std=c11 -Wall -Wextra -Wpedantic -Werror`

These flags helped identify compilation errors and warnings during program development.

## 3. Bugs Encountered and Fixes (Weeks 5–9)

During implementation and testing, I encountered a file-formatting issue involving Windows line endings. I also tested input validation, calculations, conditions and loops to check that the programs behaved correctly. I did not record separate functional bugs for every week.

### Week 5: Data Types and Type Conversion

I tested integer and floating-point calculations, type casting, input validation and division operations. I checked that invalid inputs were rejected and that calculations involving averages produced the intended results.

The main issue identified during the overall source-file checks was the presence of Windows carriage-return characters. I corrected the line endings to ensure clean Git checks.

### Week 6: Operators and Expressions

I tested arithmetic operations, operator precedence, compound assignment and integer division. I checked that the farm-input cost calculator correctly calculated seed costs, fertilizer costs, labour costs, subtotal, VAT and total.

I also tested the calculation of complete packs and remaining kilograms using division and the modulus operator. The tests helped verify the calculations.

### Week 7: Selection and Decision-Making

I tested the soil-moisture classification program and the switch-based conversion menu. I checked the threshold values, invalid inputs and both uppercase and lowercase menu choices.

These tests helped verify that the correct conditions and switch cases were executed.

### Week 8: Repetition and Iteration

I tested the rainfall program using different rainfall values and the sentinel value. I also checked the nested-loop multiplication table using different row and column inputs.

The tests helped verify loop termination, accumulation, counting and the use of the continue statement.

### Week 9: Functions

I implemented and compiled the functions in `src/functions.c`. I tested the function definitions and their use in calculating plot area, tank volume, averages, percentage limits, factorials, ticket numbers, fees and star patterns.

The source file compiled successfully using the strict GCC flags.

### File-formatting Correction

During Git verification, `git diff --check` reported trailing-whitespace warnings caused by Windows CRLF line endings. I corrected the affected files using:

`sed -i 's/\r$//' answers.json student.json MY_TASKS.md report/REPORT.md src/*.c`

After the correction, `git diff --check` produced no output.

## 4. Tracing Questions

I solved the tracing questions manually by following the statements in their execution order, applying operator precedence and keeping track of variable changes.

### Question 1

**Final answer: 14**

**Method:** I started with the initial value of `x`, added the specified value, multiplied the result by 2 and then used the modulus operation to determine the remainder. I subtracted that remainder from the result to obtain the final value.

Therefore, the value printed is **14**.

### Question 2

**Final answer: 8**

**Method:** I evaluated the arithmetic expression by following C operator precedence. I performed multiplication, modulus and integer division before addition and subtraction, following left-to-right evaluation where operators have the same precedence.

After completing the calculations, the final value printed is **8**.

## 5. Reflection

This laboratory improved my understanding of C programming and strengthened my ability to write, compile and test programs.

I gained practical experience working with data types, arithmetic expressions, conditional statements, switch statements, loops and functions. Testing different inputs also helped me understand the importance of input validation and boundary testing.

Another important learning experience was using Git and GitHub to organise and manage my work. I created four meaningful commits to organise the student details and tracing answers, Week 5–6 exercises, Week 7–9 exercises, and the laboratory report.

The most challenging part was ensuring that the programs handled different input values correctly and that the source files passed strict compilation checks.

In future programming tasks, I would begin testing earlier, pay more attention to file formatting and maintain smaller, organised commits throughout development.

## Conclusion

The laboratory successfully strengthened my practical programming skills. I gained experience in writing, compiling, testing and managing C programs using GCC, Git and GitHub.
