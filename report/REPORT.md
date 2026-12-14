# ICS 2175 LABORATORY 03 REPORT
## Weeks 5–9: Consolidation of C Programming Concepts

**Student Name:** BRIYAN MWENDWA MAKETE  
**Registration Number:** ENB211-0027/2025  
**GitHub Username:** mwendwamakete-source  
**Fork URL:** https://github.com/mwendwamakete-source/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/48

---

## 1. OBJECTIVE

The main objective of this laboratory exercise was to strengthen my understanding of C programming by applying the concepts covered in Weeks 5 to 9. The practical activities involved writing, compiling, testing and debugging C programs.

Through these exercises, I practised using variables, constants, data types, arithmetic expressions, decision-making statements, loops and functions. I also learned how to organise programs into smaller sections using functions, making the code easier to understand and maintain.

Another important objective was to gain practical experience using Ubuntu through Windows Subsystem for Linux (WSL), GCC, Git and GitHub to manage programming files and prepare my work for submission.

## 2. ENVIRONMENT

The following software and tools were used during the laboratory exercise:

| Component | Environment / Version |
|---|---|
| Operating System | Windows 11 Pro |
| Linux Environment | Ubuntu 24.04.5 LTS |
| Subsystem | WSL 2 |
| WSL Version | 3.0.5.0 |
| C Compiler | GCC 13.3.0 |
| Programming Language | C |
| Git | 2.43.0 |
| GNU Make | 4.3 |
| Python | 3.12.3 |
| Working Environment | Ubuntu Terminal |

I used Ubuntu through Windows Subsystem for Linux to establish my programming environment. GCC was used to compile and test the C programs, while Git and GitHub were used for version control and project management.

The programs were compiled using the following command:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -O0 filename.c -o program
```

This command helped me identify compilation errors and warnings while ensuring that the programs followed the C11 standard.

## 3. BUGS AND CHALLENGES ENCOUNTERED IN WEEKS 5–9

### Week 5: Variables, Data Types and Conversion

One challenge I encountered was understanding how to use the correct data types when performing calculations involving rainfall, land area and water volume. I realised that choosing an unsuitable data type could affect the accuracy of calculations.

I addressed this by using appropriate variable declarations and selecting `double` for calculations involving decimal values. I also used constants to store assigned values such as plot area and bag capacity. This made the calculations more accurate and the program easier to understand.

### Week 6: Expressions and Calculations

The main challenge in this section was arranging arithmetic operations correctly when calculating costs, subtotals, VAT and final amounts. I learned that the order of operations is important because multiplication and division are performed before addition and subtraction.

I improved the calculations by using meaningful variable names, brackets where necessary and separate statements for each calculation. This helped me avoid mistakes and made the program easier to follow.

### Week 7: Selection and Decision-Making

One challenge was correctly arranging conditions for classifying soil moisture and determining whether irrigation was required. I learned that comparison operators and logical operators must be used carefully because even a small mistake can change the result.

I addressed this by checking the assigned moisture thresholds and using `if`, `else if`, `else` and logical operators to handle the different conditions.

### Week 8: Loops and Repetition

The main challenge was controlling repeated input and calculations. In the rainfall exercise, the program needed to recognise a sentinel value, ignore invalid readings and calculate the required statistics.

I addressed this by using loops and conditional statements. I also ensured that the total rainfall, number of valid readings and maximum rainfall were updated correctly.

### Week 9: Functions

One challenge was understanding how functions work, particularly how values are passed into functions and how results are returned. Recursion and static variables also required careful attention.

I addressed this by following the function declarations provided in the supplied header file and implementing each function separately. I also practised understanding recursive calls and how static variables retain their values between function calls.

## 4. TWO TRACING QUESTIONS AND MANUAL WORKING

Tracing helped me understand how C executes statements step by step. I selected two questions and worked through them manually to establish their final outputs.

### Question 1: Compound Assignment and Modulus

Given the following code:

```c
int x = 6;

x += 5;
x *= 2;
x -= x % 6;

printf("%d", x);
```

**Step-by-step working:**

1. Initial value:

   `x = 6`

2. Apply `x += 5`:

   `x = 6 + 5 = 11`

3. Apply `x *= 2`:

   `x = 11 × 2 = 22`

4. Calculate the remainder:

   `22 % 6 = 4`

5. Apply `x -= x % 6`:

   `x = 22 - 4 = 18`

**Final answer: 18**

### Question 2: Arithmetic Operators and Order of Precedence

Given the following code:

```c
int r = 16 + 5 * 5 % 4 - 55 / 6;

printf("%d", r);
```

**Step-by-step working:**

1. Multiplication:

   `5 × 5 = 25`

2. Modulus:

   `25 % 4 = 1`

3. Integer division:

   `55 / 6 = 9`

4. Substitute the results:

   `r = 16 + 1 - 9`

5. Final calculation:

   `r = 17 - 9 = 8`

**Final answer: 8**

These examples helped me understand compound assignment operators, modulus, integer division and the order in which arithmetic expressions are evaluated in C.

## 5. REFLECTION

This laboratory exercise improved my understanding of C programming and gave me an opportunity to apply the concepts learned in class through practical exercises.

At the beginning, some programming concepts were challenging, especially arithmetic expressions, logical conditions, loops and functions. However, by writing and testing the programs, I gradually became more confident in understanding how different programming structures work.

Setting up Ubuntu through WSL was also an important learning experience. I learned how to use the Linux terminal, work with programming tools, compile C programs using GCC and organise project files.

One of the most useful lessons was learning to compile programs with warning options. This helped me identify possible errors and improve my code before running the programs.

I also gained more experience using Git and GitHub for managing project files, creating commits and submitting my programming work through a pull request.

The official public grader awarded my completed work **100 out of 100 marks**. This gave me confidence that I had successfully completed all the visible programming, tracing, identity and code quality checks. I also understand that the lecturer's trusted grading may include additional hidden tests.

If I were to undertake this laboratory again, I would test each program immediately after writing it, pay more attention to indentation and comments, and check my calculations carefully before compiling.

Overall, the laboratory strengthened my programming skills, improved my problem-solving ability and increased my confidence in using C to solve practical problems.

## 6. SUBMISSION DETAILS

**GitHub Repository:**  
https://github.com/mwendwamakete-source/kioto-ics2175-lab03

**Pull Request:**  
https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/48

**Public Grader Result:** 100/100

**Submitted by:**  
BRIYAN MWENDWA MAKETE  
**Registration Number:** ENB211-0027/2025  
**GitHub Username:** mwendwamakete-source

---

**END OF REPORT**