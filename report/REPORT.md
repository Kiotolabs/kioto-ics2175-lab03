# ICS 2175 Lab 03 Report

**Name:** Patricia Ndirangu

**Registration Number:** ENB211-0045/2025

**GitHub Username:** ndirangupatricia6-tech

**Fork URL:** https://github.com/ndirangupatricia6-tech/kioto-ics2175-lab03

**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/14

## 1. Objective

The objective of this laboratory was to practise and strengthen my understanding of C programming concepts covered in Weeks 5 to 9.

The practical involved writing eight C programs covering variables, constants, data types, type conversion, arithmetic expressions, conditional statements, switch statements, loops, nested loops, functions, scope and recursion.

The laboratory also aimed to improve my problem-solving, input validation, debugging, program compilation and testing skills.

## 2. Development Environment

I worked on a Windows computer using the Ubuntu environment through Windows Subsystem for Linux (WSL).

I used the Ubuntu terminal to write, compile and test the C programs. I used GCC with the C11 standard and strict compiler options:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Werror
```

These options helped identify compiler warnings and errors during development. I also used Git and GitHub to manage the source code and track changes.

## 3. One Bug Encountered per Week (Weeks 5–9)

### Week 5 – Variables, Data Types and Type Conversion

One area that required careful debugging was input validation and type conversion. The programs needed to handle invalid values without continuing with incorrect calculations.

I checked the input conditions and ensured that calculations used the appropriate data types. I also used explicit type casting where required to avoid incorrect results caused by integer arithmetic.

### Week 6 – Operators and Expressions

The main challenge was ensuring that arithmetic expressions produced the correct results. Operator precedence and integer division could affect the final calculations.

I checked the order of operations, used parentheses where necessary and verified the calculations. I also ensured that compound assignment operators and the remainder operator were used correctly.

### Week 7 – Conditional Statements and Switch

The challenge was ensuring that the conditions classified input values correctly, particularly around the specified thresholds.

I reviewed the `if`, `else if` and `else` conditions and checked that the switch statement handled the available cases correctly. I also ensured that each switch case used `break` where necessary to prevent unwanted fall-through.

### Week 8 – Loops and Nested Loops

The main challenge was controlling repetition correctly. The rainfall program needed to stop when the sentinel value was entered without including that value in the calculations.

I checked the loop termination condition and the placement of the accumulator updates. I also tested the nested loops to ensure that the required table dimensions and calculations were correct.

### Week 9 – Functions, Scope and Recursion

The challenge was understanding how functions share and return values, and how recursive calls eventually terminate.

I checked the function definitions, parameters and return values. For recursion, I ensured that a base case was available to stop further recursive calls. I also considered how a static local variable retains its value between function calls.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

I approached the tracing questions by reading the statements in execution order and keeping track of how each operation changed the values of the variables.

For arithmetic expressions, I considered operator precedence, integer division, remainders and compound assignment operations. For conditional statements, I evaluated the conditions in order and identified the branch that would execute.

My recorded answers included:

### Question 1

**Answer: 30**

### Question 2

**Answer: 15**

I used manual tracing to follow the program statements and determine the final values before recording the answers in `answers.json`.

## 5. Reflection

The laboratory helped me understand how different C programming concepts work together when developing complete programs.

The most challenging areas were input validation, arithmetic expressions, boundary conditions, loop termination and recursion. I learned that a program compiling successfully does not necessarily mean that its logic is correct. Testing with normal, invalid and boundary inputs is important.

I also improved my understanding of how to use variables and data types, write conditional statements, control loops and organise programs using functions.

If I were doing this laboratory again, I would:

1. Read the requirements carefully before starting each program.
2. Plan the program logic before writing the code.
3. Test each program immediately after completing it.
4. Pay more attention to boundary values and invalid inputs.
5. Use strict compiler options throughout development.
6. Make smaller Git commits after completing each section.
7. Record debugging problems and their solutions as I work.

Overall, the laboratory strengthened my C programming skills and improved my confidence in compiling, testing, debugging and managing programming projects using Git.