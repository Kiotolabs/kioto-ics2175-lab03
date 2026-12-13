# ICS 2175 Lab 03 Report

**Name:** OMONDI FAVOUR SHEKINAH  
**Registration Number:** ENB211-0119/2025  
**GitHub Username:** shekinahfavour30-hub  
**Fork URL:** https://github.com/shekinahfavour30-hub/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/27

## 1. Objective

The objective of this laboratory exercise was to develop practical skills in C programming through the implementation of exercises covered in Weeks 5–9.

The lab focused on variables, constants, data types, type casting, arithmetic expressions, conditional statements, switch statements, loops, functions, scope and recursion.

It also aimed to improve problem-solving, debugging, code testing and the ability to use Git and GitHub for version control and submission.

## 2. Environment

The following tools and environment were used:

- **Operating System:** Windows with WSL Ubuntu.
- **Development Environment:** Ubuntu terminal in WSL.
- **Programming Language:** C.
- **Compiler:** GCC 15.2.0.
- **Language Standard:** C11.
- **Compilation Flags:** `-std=c11 -Wall -Wextra -Werror`.
- **Version Control:** Git.
- **Online Repository:** GitHub.

## 3. One Bug Encountered per Week (Weeks 5–9)

### Week 5 – Variables, Constants and Data Types

One challenge was ensuring that the correct data types were used in calculations and that unit conversions produced accurate results.

I addressed this by checking variable declarations, conversion formulas and output formatting. I also tested the program using sample inputs.

### Week 6 – Operators and Expressions

One challenge was understanding the order of operations in arithmetic expressions. Incorrect evaluation could lead to incorrect results.

I fixed this by applying operator precedence correctly and checking the arithmetic calculations using sample inputs.

### Week 7 – Conditional Statements and Switch

One challenge was handling invalid user inputs and ensuring that the correct conditions or menu options were selected.

I corrected the conditions, checked the switch cases and included appropriate default handling for invalid choices.

### Week 8 – Sentinel Loops and Accumulators

One challenge was ensuring that the sentinel value stopped the input loop without being included in the rainfall calculations.

I fixed this by checking the loop termination condition and ensuring that only valid rainfall values were added to the total and average.

### Week 9 – Functions, Scope and Recursion

One challenge was implementing functions with the correct parameters, return values and calculations.

I addressed this by checking each function independently and testing the results using assertions to confirm that the functions behaved as expected.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

### Question 1 – Week 6: Arithmetic Operations

**Question: What is printed?**

```c
int x = 9;
x += 6;
x *= 2;
x -= x % 7;
printf("%d", x);
```

**Working:**

1. Initially, `x = 9`.
2. `x += 6` means `x = 9 + 6 = 15`.
3. `x *= 2` means `x = 15 × 2 = 30`.
4. `x % 7` calculates the remainder when 30 is divided by 7, which is 2.
5. `x -= 2` means `x = 30 - 2 = 28`.

**Final answer: 28**

### Question 2 – Week 6: Operator Precedence and Integer Arithmetic

**Question: What is printed?**

```c
int r = 6 + 4 * 10 % 3 - 51 / 4;
printf("%d", r);
```

**Working:**

1. Multiplication, modulus and division are evaluated before addition and subtraction.
2. `4 * 10 = 40`.
3. `40 % 3 = 1`.
4. `51 / 4 = 12` because integer division removes the decimal part.
5. Substitute the results: `r = 6 + 1 - 12`.
6. `r = 7 - 12 = -5`.

**Final answer: -5**

These tracing questions helped me understand compound assignment operators, operator precedence, modulus and integer division in C.

## 5. Reflection

This laboratory exercise improved my understanding of C programming and strengthened my ability to write, compile, debug and test programs.

The most challenging parts were handling input validation, understanding loops and ensuring that functions returned the correct values.

I also learned the importance of using meaningful variable names, writing comments, testing programs with different inputs and compiling code with strict warning flags.

Using Git and GitHub helped me understand version control, organizing commits and preparing a programming assignment for submission.

In future programming exercises, I would plan the program logic before coding, test each section independently and commit my work regularly to make tracking changes easier.

Overall, the laboratory improved my confidence in solving programming problems and applying C programming concepts practically.