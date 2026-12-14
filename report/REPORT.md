# ICS 2175 – LABORATORY 03 REPORT
## Weeks 5–9 Consolidation Tutorial

### Student Information

- **Full Name:** Abednego Nayiya Jimba
- **Registration Number:** ENB211-0046/2025
- **GitHub Username:** abednego19
- **Programme:** Agricultural and Biosystems Engineering
- **Fork URL:** https://github.com/abednego19/kioto-ics2175-lab03
- **Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/36

## 1. Objective

The objective of this laboratory was to consolidate programming concepts covered during Weeks 5–9 of ICS 2175. The practical involved developing C programs using variables, constants, data types, type casting, arithmetic expressions, selection statements, switch statements, loops, functions, recursion and variable scope.

The laboratory also aimed to improve my ability to validate user input, solve programming problems, test programs using GCC, use Git for version control and submit completed work through GitHub.

## 2. Working Environment

The practical was carried out using the following computer environment:

- **Operating System:** Windows 10 with Ubuntu on Windows Subsystem for Linux (WSL).
- **Code Editor/IDE:** Code::Blocks 25.03 and terminal-based editing.
- **Compiler:** GNU GCC 15.2.0 (Ubuntu 15.2.0-16ubuntu1).
- **Compilation standard:** C11.
- **Compiler flags:** `-std=c11 -Wall -Wextra -Werror`.
- **Version Control:** Git.
- **Online Repository:** GitHub.
- **Computer:** Evolve III Masterpiece laptop.
- **RAM:** 4 GB.

## 3. Programming Challenges and Solutions (Weeks 5–9)

### Week 5: Variables, Constants and Data Types

One challenge was ensuring that calculations involving whole numbers and decimal values produced accurate results. Integer division can remove fractional parts when it is used unintentionally.

I addressed this by using appropriate data types and explicit type casting where necessary. I also included input validation to reject invalid values. The programs successfully performed rainfall conversions, average calculations and bag requirements.

### Week 6: Operators and Expressions

A key challenge was applying arithmetic operators in the correct order when calculating agricultural input costs.

I used compound assignment to calculate the subtotal, then calculated VAT at 16% and added it to obtain the total cost. Testing with different inputs helped verify the calculations and decimal formatting.

### Week 7: Selection and Decision-Making

The main challenge was implementing the correct conditions for soil moisture classification and irrigation decisions. I also needed to ensure that the menu accepted both uppercase and lowercase characters.

I used `if`, `else if` and `switch` statements to solve these problems. Testing the boundary values helped confirm that the classifications and menu conversions worked correctly.

### Week 8: Loops and Nested Loops

One challenge was managing rainfall readings using a sentinel-controlled loop. Invalid rainfall values had to be skipped without affecting the valid-day statistics.

I used a `while` loop to process readings until the sentinel value was entered. I also used nested `for` loops to generate the multiplication grid and calculate the total of all its values.

During testing, I encountered a shell `printf` issue when supplying negative test values. I corrected the test command by using `printf '%s\n'` so that negative values were passed correctly to the program.

### Week 9: Functions, Scope and Recursion

The main challenge was implementing functions according to their required declarations. The factorial function required recursion, while the ticket-number function required a static local variable to retain its value between calls.

I implemented all eight functions in `functions.c`, including area, tank volume, average, percentage clamping, factorial, ticket numbering, seasonal fees and star printing. Compilation with warning flags completed successfully.

## 4. Tracing Questions and Manual Calculations

### Question 1: Compound Arithmetic Operations

Given:

```c
int x = 6;
x += 6;
x *= 2;
x -= x % 5;
printf("%d", x);
```

Working:

1. Initial value: `x = 6`.
2. `x += 6` gives `12`.
3. `x *= 2` gives `24`.
4. `24 % 5` gives `4`.
5. `24 - 4` gives `20`.

**Final answer: 20**

### Question 2: Operator Precedence

Given:

```c
int r = 20 + 5 * 4 % 7 - 44 / 6;
printf("%d", r);
```

Working:

1. Multiplication: `5 * 4 = 20`.
2. Modulus: `20 % 7 = 6`.
3. Integer division: `44 / 6 = 7`.
4. Addition and subtraction: `20 + 6 - 7 = 19`.

**Final answer: 19**

The calculation demonstrates the importance of operator precedence and integer division in C.

## 5. Reflection

This laboratory helped me improve my understanding of C programming and strengthened my ability to solve practical problems using different programming structures.

The most challenging areas were applying conditions correctly, handling invalid inputs, using sentinel-controlled loops and understanding how static variables retain values between function calls.

Testing the programs with different inputs was important because it helped me identify errors and confirm that the programs behaved as expected. Using Git and GitHub also improved my understanding of version control and collaborative software development workflows.

If I were to repeat the laboratory, I would plan the logic for each program before coding, test boundary cases earlier and make regular Git commits after completing each major section.

Overall, the laboratory improved my programming confidence and demonstrated how C programming concepts can be applied to practical agricultural and engineering calculations.