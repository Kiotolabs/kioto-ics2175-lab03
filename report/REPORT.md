# ICS 2175 Lab 03 Report

**Name / Reg / GitHub:** Joy Gloria Mwendwa / ENB211-0021/2025 / Joygloria013

**Fork URL:** https://github.com/Joygloria013/kioto-ics2175-lab03

**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/44

## 1. Objective

The objective of this laboratory was to practise C programming concepts covered in Weeks 5 to 9. These included variables, constants, data types, type conversion, operators, selection statements, loops and functions. The laboratory also aimed to improve my problem-solving, debugging and program-testing skills.

## 2. Environment

The laboratory programs were developed and tested using:

- Operating system: Windows 11 Pro.
- Development environment: Ubuntu on Windows Subsystem for Linux (WSL).
- Programming language: C.
- Compiler: GCC 15.2.0.
- C standard: C11.
- Compiler options: `-Wall -Wextra`.

## 3. One Bug I Hit per Week (Weeks 5–9)

**Week 5 – Variables, Data Types and Conversion**

What I saw: The average calculation could produce an incorrect decimal result.

Why it happened: Integer division was performed before the result was stored in a floating-point variable.

How I fixed it: I used an explicit `(double)` cast before division to retain the decimal part of the result.

**Week 6 – Operators and Expressions**

What I saw: The total production cost could be calculated incorrectly.

Why it happened: The arithmetic operations and cost components were not being combined correctly.

How I fixed it: I calculated the seed, fertiliser and labour costs separately, accumulated the subtotal using `+=`, and calculated VAT as 16% of the subtotal.

**Week 7 – Selection Statements**

What I saw: Some soil moisture readings could be placed in the wrong classification category.

Why it happened: The conditions did not correctly handle the threshold boundaries.

How I fixed it: I arranged the `if-else if` conditions in the correct order and checked values at, below and above each threshold. I also used `break` statements in the menu's `switch` cases.

**Week 8 – Loops and Repetition**

What I saw: Rainfall calculations could include invalid readings or produce an incorrect average.

Why it happened: Invalid readings and the sentinel value were not being handled correctly.

How I fixed it: I checked the sentinel before processing a reading, skipped values outside the valid range, and used separate counters and accumulators. I also checked that the valid reading count was greater than zero before calculating the average.

**Week 9 – Functions**

What I saw: Repeated function calls could produce incorrect ticket numbers if the previous value was not retained.

Why it happened: A normal local variable does not preserve its value between function calls.

How I fixed it: I used a `static` local variable in the ticket-generation function so that its value was retained between calls. I also checked the recursive factorial function's base case.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

**Question 1 – Week 6**

```c
int x = 6;
x += 5;
x *= 2;
x -= x % 3;
printf("%d", x);
```

Working:

- Initial value: `x = 6`
- `x += 5`: \(6 + 5 = 11\)
- `x *= 2`: \(11 \times 2 = 22\)
- `x -= x % 3`: \(22 \% 3 = 1\)
- Therefore, \(22 - 1 = 21\).

Final answer: **21**

**Question 2 – Week 6**

```c
int r = 19 + 4 * 10 % 5 - 27 / 6;
printf("%d", r);
```

Working:

- Multiplication: \(4 \times 10 = 40\)
- Remainder: \(40 \% 5 = 0\)
- Integer division: \(27 / 6 = 4\)
- Substitute the results: \(19 + 0 - 4\)
- Final calculation: \(19 - 4 = 15\).

Final answer: **15**

## 5. Reflection

The laboratory improved my understanding of C programming and how programming concepts are applied to practical problems. I gained experience working with data types, calculations, selection statements, loops and functions.

I also learnt the importance of checking input, testing boundary values, identifying programming errors and correcting them. Using Git and GitHub improved my understanding of version control, commits, branches and pull requests.

In future, I would spend more time tracing expressions by hand and testing programs with normal, boundary and invalid inputs before submission. This would help me identify errors earlier and produce more reliable programs.