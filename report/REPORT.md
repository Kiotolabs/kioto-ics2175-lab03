# ICS 2175 – LABORATORY 03 REPORT

**KIOTO iLMs – COMPUTING LABORATORY**

**Student Name:** Clinton Yugo  
**Registration Number:** ENB211-0111/2025  
**GitHub Username:** clintonyugo-ops  
**Programme:** Agricultural and Biosystems Engineering  
**Unit:** ICS 2175 – Introduction to Computer Programming  
**Fork URL:** https://github.com/clintonyugo-ops/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/49

## 1. Objective

The objective of this laboratory was to practise and apply the C programming concepts covered in Weeks 5–9. These included variables, constants, data types, type casting, operators, expressions, decision-making statements, loops and functions.

The laboratory also helped me improve my problem-solving skills through practical programming exercises, testing, debugging and GitHub submission.

## 2. Environment

The following tools were used during the laboratory:

- **Operating System:** Windows 11
- **Programming Language:** C
- **Compiler:** GCC
- **Compiler Standard:** C11
- **Programming Environment:** Ubuntu on Windows Subsystem for Linux (WSL)
- **Terminal:** Ubuntu terminal (WSL)
- **Version Control:** Git
- **Online Repository:** GitHub

I used GCC with the following compilation options to check my programs:

`-std=c11 -Wall -Wextra -Werror`

These options helped identify errors and compiler warnings during development.

### 2.1 Program Testing and Validation

I compiled and checked all eight C programming exercises. I used normal inputs, zero values, boundary values and invalid inputs to check how the programs responded.

The programs were:

1. `w5_conversion.c` – rainfall conversion.
2. `w5_types.c` – data types, casting and validation.
3. `w6_expressions.c` – operators and expressions.
4. `w7_moisture.c` – moisture classification and irrigation decisions.
5. `w7_menu.c` – menu-based conversions using switch statements.
6. `w8_rainfall.c` – sentinel-controlled rainfall calculations.
7. `w8_table.c` – nested loops and table generation.
8. `functions.c` – functions, scope and recursion.

The seven standalone programs produced the expected results in the manual test cases. The `functions.c` source file also compiled successfully using GCC. The public laboratory grader awarded full marks in all eight programming sections.

**Public grader result: 98/100 marks.**

## 3. One Bug I Hit Per Week (Weeks 5–9)

### Week 5: Variables, Constants and Data Types

**What I saw:** I experienced challenges when handling calculations involving integers and decimal values.

**Why it happened:** Integer division can remove the decimal part of a result when values are not properly converted.

**How I fixed it:** I used type casting to convert integer values into double values before performing calculations. This helped produce more accurate results.

### Week 6: Operators and Expressions

**What I saw:** Some calculations could produce unexpected results if operators were not evaluated in the correct order.

**Why it happened:** C follows operator precedence and associativity rules.

**How I fixed it:** I reviewed the order of operations and used brackets where necessary. I also used compound assignment operators to update calculated totals.

### Week 7: Decision-Making and Switch Statements

**What I saw:** The program could select an incorrect category when testing different input values.

**Why it happened:** Conditional statements depend on the correct comparison operators and threshold boundaries.

**How I fixed it:** I checked the conditions carefully, arranged the if-else statements in the correct order and used a switch statement for menu selection.

### Week 8: Loops and Nested Loops

**What I saw:** Loop calculations could become incorrect if the stopping condition or accumulator updates were not handled properly.

**Why it happened:** Incorrect loop conditions can cause extra or missing iterations.

**How I fixed it:** I checked the loop conditions, updated the accumulators correctly and used nested loops to generate the required table.

### Week 9: Functions, Scope and Recursion

**What I saw:** During compilation, I received an error because `putchar()` had no declaration.

**Why it happened:** The program was missing the standard input/output header file.

**How I fixed it:** I added `#include <stdio.h>` to `functions.c` and compiled the file again using GCC. The compilation completed successfully.

## 4. Two Tracing Questions

### Question 1

```c
int x = 6;
x += 6;
x *= 2;
x -= x % 6;
printf("%d", x);
```

**Working:**

1. Initially, x = 6.
2. `x += 6` gives 12.
3. `x *= 2` gives 24.
4. `24 % 6` gives 0.
5. `x -= 0` leaves 24.

**Final answer: 24**

### Question 2

```c
int r = 12 + 7 * 8 % 6 - 37 / 8;
printf("%d", r);
```

**Working:**

1. `7 * 8 = 56`
2. `56 % 6 = 2`
3. `37 / 8 = 4` because integer division removes the decimal part.
4. `12 + 2 - 4 = 10`

**Final answer: 10**

## 5. Reflection

This laboratory helped me understand how different C programming concepts work together in solving practical problems.

The most challenging part was handling input validation, conditional statements, loops and functions. I also learned the importance of checking compiler errors and testing programs with different input values.

Using Git and GitHub helped me understand how to manage source files, create branches, track changes and prepare a laboratory submission.

In future programming tasks, I would plan my solutions before writing code, add comments as I develop the programs and test each function separately. This would make debugging easier and improve the quality of my work.

## 6. Conclusion

The laboratory improved my understanding of C programming concepts from Weeks 5–9. I developed and checked all eight required programming exercises and used the public laboratory grader to validate my work.

The public grader awarded 98 out of 100 marks. This practical exercise improved my programming, debugging, testing and GitHub version-control skills.