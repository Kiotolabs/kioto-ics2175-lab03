# ICS 2175 LAB 03 REPORT

**Name:** Lewis Kiai Churu  
**Registration Number:** ENB211-0006/2025  
**GitHub Username:** lewiskiai49-byte  
**Email:** lewiskiai49@gmail.com  

**Fork URL:** https://github.com/lewiskiai49-byte/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/53

## 1. Objective

The objective of this practical was to develop my understanding of C programming through practical exercises covering variables, constants, data types, type conversion, operators, conditional statements, loops, nested loops, functions, scope and recursion.

The lab also aimed to improve my skills in compiling, testing, debugging and managing programming projects using Git and GitHub.

## 2. Environment

The following tools and software were used:

- Operating System: Windows with Ubuntu through WSL.
- Linux Distribution: Ubuntu 26.04.1 LTS.
- Programming Language: C.
- Compiler: GCC 15.2.0.
- Version Control: Git.
- Repository Hosting: GitHub.
- Terminal: Ubuntu terminal through WSL.

**Git configuration:**
- Name: Lewis Kiai Churu
- Email: lewiskiai49@gmail.com
- GitHub Username: lewiskiai49-byte

## 3. One Bug I Hit Per Week (Weeks 5–9)

### Week 5 – Variables, Constants and Data Conversion

**What I saw:** The program needed to convert rainfall measurements into different units.

**Why:** I needed to apply the correct conversion formulas and data types.

**How I fixed it:** I reviewed the formulas and tested the calculations to ensure accurate output.

### Week 6 – Operators and Expressions

**What I saw:** The grader indicated that my program was missing a compound assignment operator.

**Why:** I had calculated the subtotal using ordinary addition instead of compound assignment.

**How I fixed it:** I used the `+=` operator to add fertilizer and labour costs to the subtotal.

### Week 7 – Conditional Statements and Switch

**What I saw:** The menu-driven program needed to perform different conversions depending on the selected option.

**Why:** Each menu choice had to correspond to the correct operation.

**How I fixed it:** I used a switch statement to handle the menu choices and produce the correct conversion.

### Week 8 – Loops and Nested Loops

**What I saw:** The rainfall program needed to process multiple readings, while the table program needed to generate rows and columns.

**Why:** The programs required correct loop conditions, accumulation and termination.

**How I fixed it:** I used a sentinel-controlled loop for rainfall readings and nested loops for generating the table.

### Week 9 – Functions, Scope and Recursion

**What I saw:** The exercises required functions for factorials, plot areas, tank volumes and ticket generation.

**Why:** Each function needed to return the correct result, while recursion and static variables required careful implementation.

**How I fixed it:** I implemented separate functions, used recursion for factorial calculations and a static variable to maintain ticket numbers.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

### Question 1

```c
int x = 4;
x += 2;
x *= 2;
x -= x % 5;
printf("%d", x);
```

**Working:**

1. Initial value: x = 4.
2. x += 2 gives 6.
3. x *= 2 gives 12.
4. 12 % 5 gives 2.
5. x -= 2 gives 10.

**Final answer: 10**

### Question 2

```c
int r = 20 + 6 * 10 % 5 - 33 / 6;
printf("%d", r);
```

**Working:**

1. 6 × 10 = 60.
2. 60 % 5 = 0.
3. 33 / 6 = 5 (integer division).
4. 20 + 0 − 5 = 15.

**Final answer: 15**

## 5. Reflection

This lab improved my understanding of C programming and gave me practical experience in writing, compiling and testing programs.

The most challenging parts were understanding operator precedence, applying conditional statements, working with loops and implementing functions involving recursion and static variables.

I also learned the importance of testing programs against expected outputs and following the requirements of an automated grader.

If I were to do the lab again, I would begin testing earlier, use meaningful variable names, add comments throughout my code and make regular Git commits as I progress.

Overall, the practical improved my programming, debugging and version-control skills.

## 6. Submission and Testing

All eight C programs compiled successfully using GCC 15.2.0.

The public autograder returned **100/100 marks**.

Three Git commits were created and pushed successfully to my student branch.

**Pull Request:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/53

**Submitted by:** Lewis Kiai Churu  
**Registration Number:** ENB211-0006/2025  
**Email:** lewiskiai49@gmail.com