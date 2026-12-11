# ICS 2175 Lab 03 Report

**Name:** Abigael Bahati
**Registration Number:** ENB211-0043/2025
**GitHub Username:** `abigaelbahati07-sketch`
**Fork URL:** https://github.com/abigaelbahati07-sketch/kioto-ics2175-lab03
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/8

## 1. Objective

The objective of Lab 03 was to develop practical C programming skills through exercises covering variables, constants, data types, type conversion, arithmetic expressions, selection statements, loops, functions, scope, and recursion.

The lab also aimed to improve problem-solving, debugging, input validation, testing, and version-control skills.

I implemented the required programs using the personal constants generated from my GitHub username. I compiled the programs using strict C11 compiler options and tested the implementations using the provided public grader.

## 2. Environment (Windows, Code::Blocks, GCC versions)

The following development environment was used:

- **Operating system:** Windows 10 Pro.
- **Development environment:** Ubuntu running through WSL2.
- **Project directory:** `/mnt/d/abigael/kioto-ics2175-lab03`.
- **Terminal:** Ubuntu/WSL terminal.
- **Compiler:** GCC 15.2.0.
- **Programming language standard:** C11.
- **Compiler options:** `-std=c11 -Wall -Wextra -Wpedantic -Werror`.
- **Version control:** Git.
- **Code hosting:** GitHub.
- **Code::Blocks:** Not used in the recorded development workflow.

The strict compiler options helped identify compilation errors and warnings during development.

## 3. One bug I hit per week (5–9): What I saw, why, and how I fixed it

### Week 5 – Variables, constants, and data types

**Problem encountered:** Handling numerical input and calculations involving integers and floating-point values.

**What I observed:** Integer division could discard fractional values when calculating averages.

**Why it happened:** Integer arithmetic produces integer results when both operands are integers. This can cause loss of decimal precision.

**How I fixed it:** I used appropriate data types and explicit casting when calculating the real average. I also checked the return value of `scanf()` before performing calculations and validated the numerical quantities in the data-types exercise.

### Week 6 – Operators and expressions

**Problem encountered:** Getting the agricultural cost calculations and displayed monetary values correct.

**What I observed:** A labour cost of 114.125 was displayed as 114.12 when formatted to two decimal places.

**Why it happened:** Floating-point formatting rounds the calculated value to the requested number of decimal places. A half-cent boundary can therefore produce a result that initially appears unexpected.

**How I addressed it:** I separated the seed, fertilizer, and labour calculations, accumulated the subtotal using compound assignment, and calculated VAT and the final total in separate steps.

### Week 7 – Selection statements

**Problem encountered:** Handling moisture classifications and menu selections correctly.

**What I observed:** The programs needed to distinguish between moisture ranges, temperature requirements, and valid menu choices.

**Why it happened:** Incorrect condition ordering or incomplete switch cases could produce incorrect classifications or reject valid menu choices.

**How I addressed it:** I arranged the moisture conditions from the driest range to the wettest range. For the conversion menu, I used separate uppercase and lowercase switch cases for each assigned menu letter and included a default case for invalid selections.

### Week 8 – Loops and repetition

**Problem encountered:** Handling sentinel values and invalid rainfall readings correctly.

**What I observed:** The rainfall program needed to stop at the sentinel value `-6`, skip invalid readings, and calculate statistics using valid readings only.

**Why it happened:** Updating accumulators before validating input or checking the sentinel in the wrong place could produce incorrect totals and averages.

**How I addressed it:** I checked the sentinel before processing a reading, used `continue` to skip readings outside the permitted rainfall range, and updated the accumulators only for valid readings.

The nested-loop table program used an outer loop for rows and an inner loop for columns. I tested valid and invalid dimensions to verify table generation and input validation.

### Week 9 – Functions, scope, and recursion

**Problem encountered:** Implementing functions with correct return values and maintaining the required behaviour of recursive and static variables.

**What I observed:** Each function needed to perform its assigned calculation correctly, while recursion needed a terminating condition.

**Why it happened:** Incorrect parameters, return values, or missing recursive base cases could cause incorrect results or prevent termination.

**How I addressed it:** I implemented the eight required functions separately, used a recursive base case for factorial, returned `-1` for negative factorial inputs, and used a static local variable for ticket-number generation.

I also tested the `print_stars()` function with positive, zero, and negative counts.

## 4. Two tracing questions: How I worked out the answers by hand

### Question 1 – Compound assignment and remainder

Given:

```c
int x = 6;
x += 3;
x *= 2;
x -= x % 3;
printf("%d", x);
```

I evaluated each statement in execution order:

1. Initially, `x = 6`.
2. `x += 3` gives `x = 9`.
3. `x *= 2` gives `x = 18`.
4. `x % 3` gives `0` because 18 is divisible by 3.
5. `x -= 0` leaves `x = 18`.

**Final answer: 18**

### Question 2 – Operator precedence and integer division

Given:

```c
int r = 10 + 5 * 8 % 6 - 55 / 7;
printf("%d", r);
```

I applied multiplication, division, and remainder before addition and subtraction:

1. `5 * 8 = 40`.
2. `40 % 6 = 4`.
3. `55 / 7 = 7` because both operands are integers and the fractional part is discarded.
4. `10 + 4 - 7 = 7`.

**Final answer: 7**

### Remaining tracing answers

The other three answers recorded in `answers.json` are:

- **q3:** `Adequate`
- **q4:** `0`
- **q5:** `56`

The fifth answer demonstrates how a static local variable retains its value between function calls.

The complete answers were recorded as:

```json
{
  "q1": "18",
  "q2": "7",
  "q3": "Adequate",
  "q4": "0",
  "q5": "56"
}
```

The public grader awarded **10/10** for tracing and dry-run questions.

## 5. Reflection (What was hard and what I would do differently)

The most challenging part of this lab was converting the written requirements into correct C programs. Some exercises required careful handling of input validation, arithmetic expressions, boundary conditions, nested loops, and recursive functions.

I learned that successful compilation does not automatically mean a program is logically correct. Testing with normal, invalid, and boundary inputs is important for identifying errors.

Using strict compiler options helped me detect warnings and errors early. Breaking the work into smaller functions and meaningful sections also made the programs easier to understand and maintain.

If I were doing this lab again, I would:

1. Read and understand the requirements before writing code.
2. Plan calculations and conditional logic before implementation.
3. Test each program immediately after completing it.
4. Include normal, boundary, and invalid input cases.
5. Use strict compiler flags throughout development.
6. Make smaller Git commits after completing each section.
7. Record debugging problems and their solutions while working.

Overall, this lab improved my understanding of C programming fundamentals, problem-solving, testing, debugging, and Git-based collaboration.

## 6. Submission and Validation Summary

- Completed all eight required C source files.
- Compiled the programs using strict C11 compiler options.
- Completed all five tracing questions in `answers.json`.
- Included the generated personal task sheet, `MY_TASKS.md`.
- Completed three meaningful Git commits.
- Achieved **100/100 in the public autograder**.

### Public Grader Results

| Section | Marks |
|---|---:|
| Week 5 – Variables and conversion | 8/8 |
| Week 5 – Data types and validation | 6/6 |
| Week 6 – Operators and expressions | 12/12 |
| Week 7 – Conditional statements | 8/8 |
| Week 7 – Switch statement | 8/8 |
| Week 8 – Sentinel loops | 10/10 |
| Week 8 – Nested loops | 6/6 |
| Week 9 – Functions and recursion | 18/18 |
| Tracing questions | 10/10 |
| Submission process and identity | 8/8 |
| Code quality | 6/6 |
| **Total** | **100/100** |

### Git Commits

1. `a75c244` – `feat: complete weeks 5 and 6 exercises`
2. `3199d78` – `feat: complete weeks 7 and 8 exercises`
3. `d90a8e0` – `feat: complete week 9 functions and personal task sheet`

**Pull Request:** [ICS 2175 Lab 03 – Abigael Bahati, PR #8](https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/8)

**Final status:** Lab 03 implementation and public validation completed. Pull Request #8 remains open for lecturer review and trusted grading.