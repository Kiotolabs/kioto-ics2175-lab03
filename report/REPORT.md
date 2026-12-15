# ICS 2175 Lab 03 Report

**Name:** Lewis Kiai Churu  
**Registration Number:** ENB211-0006/2025  
**GitHub Username:** lewiskiai49-byte  
**GitHub Email:** lewiskiai49@gmail.com  

**Fork URL:** https://github.com/lewiskiai49-byte/kioto-ics2175-lab03  
**Pull Request URL:** [Insert your pull request URL after creating the pull request]

## 1. Objective

The objective of this practical was to develop and improve my understanding of C programming through practical exercises covering variables, constants, data types, type conversion, operators, conditional statements, loops, nested loops, functions, scope and recursion.

The lab also aimed to develop my skills in using Git and GitHub for version control, testing programs using GCC and following a structured programming workflow.

## 2. Environment

The following software and tools were used:

- **Operating System:** Windows 11 (running Ubuntu through WSL).
- **Linux Distribution:** Ubuntu 26.04.1 LTS (Resolute).
- **Programming Language:** C.
- **Compiler:** GCC 15.2.0.
- **Code Editor/IDE:** Code::Blocks.
- **Version Control:** Git.
- **Repository Hosting:** GitHub.
- **Terminal:** Ubuntu terminal through WSL.

**Git Configuration:**
- Name: Lewis Kiai Churu
- Email: lewiskiai49@gmail.com
- GitHub Username: lewiskiai49-byte

## 3. One Bug I Hit Per Week (Weeks 5–9)

### Week 5 – Variables, Constants and Data Conversion

**What I saw:** I had to ensure that rainfall measurements were converted correctly into different units.

**Why it happened:** The challenge was applying the correct conversion formulas and using the appropriate data types.

**How I fixed it:** I reviewed the formulas and checked the calculations to ensure that the program produced the correct output.

### Week 6 – Operators and Expressions

**What I saw:** The public grader indicated that my program was missing a compound assignment operator.

**Why it happened:** I had calculated the subtotal using a normal addition expression instead of demonstrating compound assignment.

**How I fixed it:** I changed the calculation to use `+=` when adding the fertilizer and labour costs to the subtotal.

### Week 7 – Conditional Statements and Switch

**What I saw:** The menu-driven program required different conversions depending on the selected letter.

**Why it happened:** Each menu choice needed to be mapped to the correct conversion operation.

**How I fixed it:** I used a switch statement to handle the menu choices and provide the appropriate conversion result.

### Week 8 – Loops and Nested Loops

**What I saw:** The rainfall program needed to process several readings, while the table program needed to generate rows and columns.

**Why it happened:** The programs required correct loop conditions, accumulation and termination.

**How I fixed it:** I used a sentinel-controlled loop for rainfall readings and nested loops for generating the multiplication table.

### Week 9 – Functions, Scope and Recursion

**What I saw:** The functions exercise required calculations such as factorials, plot areas, tank volumes and ticket generation.

**Why it happened:** Each function needed to return the correct value, while recursive functions and static variables required careful handling.

**How I fixed it:** I implemented separate functions for each task, used recursion for factorial calculations and a static variable to maintain ticket numbers.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

### Question 1

Given:

```c
int x = 4;
x += 2;
x *= 2;
x -= x % 5;
printf("%d", x);
```

Working:

1. Initially, `x = 4`.
2. `x += 2` gives `x = 6`.
3. `x *= 2` gives `x = 12`.
4. `x % 5` gives `2`.
5. `x -= 2` gives `x = 10`.

**Final answer: 10**

### Question 2

Given:

```c
int r = 20 + 6 * 10 % 5 - 33 / 6;
printf("%d", r);
```

Working:

1. Multiplication: `6 * 10 = 60`.
2. Modulus: `60 % 5 = 0`.
3. Integer division: `33 / 6 = 5`.
4. Addition and subtraction: `20 + 0 - 5 = 15`.

**Final answer: 15**

## 5. Reflection

This lab improved my understanding of C programming and helped me gain practical experience in writing, compiling and testing programs.

The most challenging parts were understanding the order of operations, applying conditional statements correctly, working with loops and implementing functions involving recursion and static variables.

I also learned the importance of testing programs against expected outputs and following the requirements of an automated grader.

If I were to do the lab again, I would start testing each program earlier, use meaningful variable names, include comments throughout my code and make regular Git commits as I progress.

Overall, the lab improved my programming, debugging and version-control skills.
