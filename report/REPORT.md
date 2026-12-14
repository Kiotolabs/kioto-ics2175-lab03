# ICS 2175 Laboratory 03 Report
## Weeks 5–9: C Programming Concepts

**Student Name:** Victor Leken  
**Registration Number:** ENB211-0037/2025  
**GitHub Username:** Leken-dev  
**Programme:** Agriculture and Biosystems Engineering  
**Unit:** ICS 2175 – Introduction to Computer Programming  
**Laboratory:** Laboratory 03 – Weeks 5–9  

**Fork URL:** https://github.com/Leken-dev/kioto-ics2175-lab03  
**Pull Request URL:** [Insert your submitted pull request URL]

## 1. Objective

The objective of this laboratory was to strengthen my understanding and practical application of C programming concepts covered in Weeks 5–9.

The exercises involved working with variables, constants, data types, type casting, arithmetic expressions, selection statements, switch statements, sentinel-controlled loops, nested loops, functions, variable scope and recursion.

I also practised using Git and GitHub to manage my individual programming work, test my solutions and prepare a pull request for submission.

## 2. Environment and Setup

The following tools and environment were used during the laboratory:

- **Operating system:** Windows 11 Pro
- **Development environment:** Ubuntu on Windows Subsystem for Linux (WSL)
- **Compiler:** GCC 15.2.0 (Ubuntu 15.2.0-16ubuntu1)
- **Programming language:** C
- **Terminal:** Ubuntu WSL terminal
- **Version control:** Git
- **Submission platform:** GitHub
- **Repository:** `kioto-ics2175-lab03`

The source files were compiled using strict compiler options:

`-std=c11 -Wall -Wextra -Wpedantic -Werror`

All seven standalone C programs and the Week 9 functions source file compiled successfully without compiler errors or warnings.

## 3. Bugs Encountered and Fixes (Weeks 5–9)

**Week 5 – Variables, Constants and Data Types**

One challenge was ensuring that calculations involving integer and floating-point values produced accurate results. Integer division can discard decimal portions. I addressed this by using explicit type casting when calculating averages and selecting suitable data types for calculations.

**Week 6 – Operators and Expressions**

A challenge was understanding operator precedence and integer division when combining arithmetic operators. I addressed this by evaluating expressions according to C operator precedence and checking intermediate calculations before displaying the final result.

**Week 7 – Selection and Switch Statements**

One challenge was ensuring that selection conditions were evaluated in the correct order and that the menu accepted both uppercase and lowercase choices. I addressed this by arranging the `if/else-if` conditions carefully and including separate uppercase and lowercase cases in the switch statement.

**Week 8 – Loops and Nested Loops**

One challenge was correctly controlling a sentinel-based loop while calculating rainfall totals, averages and maximum values. I addressed this by checking for the sentinel before processing each value and excluding invalid rainfall readings from the calculations.

**Week 9 – Functions, Scope and Recursion**

One challenge was implementing functions that maintain state between calls and functions that use recursion. I addressed this by using a static local variable for ticket numbering and a recursive definition for factorial calculations.

## 4. Tracing Questions and Manual Calculations

I worked through the tracing questions by evaluating each statement in order and recording how the variables changed.

### Question 1 – Arithmetic Operations (Week 6)

Given:

```c
int x = 8;
x += 6;
x *= 2;
x -= x % 6;
printf("%d", x);
```

Manual working:

1. Initial value: `x = 8`
2. `x += 6` gives `x = 14`
3. `x *= 2` gives `x = 28`
4. `28 % 6 = 4`
5. `x -= 4` gives `x = 24`

**Final answer: 24**

### Question 2 – Operator Precedence (Week 6)

Given:

```c
int r = 19 + 8 * 4 % 3 - 23 / 8;
printf("%d", r);
```

Manual working:

1. Multiplication: `8 * 4 = 32`
2. Modulus: `32 % 3 = 2`
3. Integer division: `23 / 8 = 2`
4. Substitute the results: `19 + 2 - 2`
5. Final calculation: `21 - 2 = 19`

**Final answer: 19**

## 5. Reflection

This laboratory helped me improve my understanding of C programming and how different programming concepts work together to solve practical problems.

The most challenging parts involved understanding operator precedence, handling invalid input, controlling loops and implementing recursive functions. Testing the programs with different inputs helped me identify mistakes and improve the reliability of my solutions.

I also gained experience compiling programs with strict GCC options, organising source files and using GitHub for version control and submission.

In future programming tasks, I would test each program with normal, boundary and invalid inputs earlier in the development process. I would also write clearer comments and make smaller, meaningful Git commits throughout the development process rather than leaving these tasks until the end.

Overall, the laboratory improved my confidence in writing, compiling, testing and managing C programs.