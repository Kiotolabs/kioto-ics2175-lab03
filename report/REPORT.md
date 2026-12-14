# ICS 2175 Lab 03 Report

**Name:** Jesse Omondi

**Registration Number:** ENB211-0124/2025

**GitHub:** jumajakes01-lgtm

**Fork URL:** https://github.com/jumajakes01-lgtm/kioto-ics2175-lab03

**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/47

## 1. Objective

The objective of this laboratory was to develop practical skills in C programming using concepts covered in Weeks 5–9. These included variables, constants, data types, type casting, operators, expressions, selection statements, switch statements, loops, functions, recursion and variable scope. The laboratory also involved solving tracing questions, testing programs and using Git and GitHub for version control and submission.

## 2. Environment (Windows, Code::Blocks, GCC versions)

- Operating system: Windows 11 Pro, 64-bit.
- Development environment: Ubuntu on Windows Subsystem for Linux (WSL).
- Programming language: C.
- Compiler: GCC 15.2.0 (Ubuntu 15.2.0-16ubuntu1).
- Compiler standard: C11.
- Version control: Git and GitHub.
- Development tools: Ubuntu terminal and command-line GCC.

## 3. One bug I hit per week (5–9): what I saw, why, how I fixed it

**Week 5 – Variables, constants and data types**

I initially obtained an inaccurate average because integer division discarded the fractional part. I corrected this by converting the total to `double` before division. I also used the remainder operator to determine whether an additional storage bag was required.

**Week 6 – Operators and expressions**

An issue was ensuring that the total cost included all expenses and the correct VAT. I calculated seed, fertiliser and labour costs separately, added them to the subtotal and then calculated VAT as 16% of the subtotal.

**Week 7 – Selection statements and switch**

An issue was ensuring that moisture readings were classified using the correct thresholds. I used an ordered `if / else-if` structure and a `switch` statement for menu conversions. I also included default handling for invalid menu choices.

**Week 8 – Loops and accumulators**

An issue was ensuring that invalid rainfall readings were not included in the total or average. I used `continue` to skip invalid readings and a sentinel value to terminate the input loop. Nested loops were used to generate the table and calculate its sum.

**Week 9 – Functions, scope and recursion**

During compilation, the compiler initially reported that `functions.h` could not be found. The header was located in the `include` directory. I corrected the compilation command by specifying the directory using `-Iinclude`. I also implemented recursive factorial calculation and a static variable to preserve ticket numbers between function calls.

## 4. Two tracing questions: how I worked out the answer by hand

**Question 1**

Given:

```c
int x = 7;
x += 9;
x *= 2;
x -= x % 6;
printf("%d", x);
```

Working:

- Initial value: x = 7.
- `x += 9` gives 16.
- `x *= 2` gives 32.
- `32 % 6` gives 2.
- `32 - 2` gives 30.

**Answer: 30**

**Question 2**

Given:

```c
8 + 3 * 5 % 4 - 39 / 8
```

Working:

- `3 * 5` gives 15.
- `15 % 4` gives 3.
- `39 / 8` gives 4 because integer division removes the fractional part.
- `8 + 3 - 4` gives 7.

**Answer: 7**

## 5. Reflection (what was hard, what I would do differently)

This laboratory improved my understanding of C programming and how programming concepts can be applied to practical agricultural calculations. The most challenging areas were understanding type casting, applying operator precedence, controlling loops and implementing functions correctly.

I also gained experience compiling programs, interpreting compiler errors, testing individual source files and managing project changes using Git and GitHub.

In future assignments, I would begin testing earlier, pay closer attention to compiler warnings, document my code as I develop it and make smaller commits after completing each section. This would make debugging easier and improve the quality of my submissions.