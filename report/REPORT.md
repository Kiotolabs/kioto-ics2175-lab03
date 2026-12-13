# ICS 2175 Lab 03 report

**Name / Reg / GitHub:** John Chege / ENB211-0004/2025 / kamurijohn30-dot
**Fork URL:** https://github.com/kamurijohn30-dot/kioto-ics2175-lab03
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/28

## 1. Objective

The objective of this laboratory was to practise and apply C programming concepts covered in Weeks 5–9. These included variables, constants, data types, type conversion, operators, conditional statements, loops, functions, scope and recursion.

The laboratory also aimed to improve problem-solving skills through program development, testing, debugging and version control using Git and GitHub.

## 2. Environment (Windows, Code::Blocks, GCC versions)

The work was carried out on a Windows computer using Ubuntu through Windows Subsystem for Linux (WSL). I used the Ubuntu terminal to write, compile, test and manage the C programs.

GCC was used as the C compiler, with the C11 standard and warning options (`-Wall`, `-Wextra` and `-Wpedantic`) to identify possible errors and improve code quality.

**Compiler version:** gcc (Ubuntu 15.2.0-16ubuntu1) 15.2.0

Git was used for version control, while GitHub was used to manage the repository and prepare the submission.

## 3. One bug I hit per week (5–9): what I saw, why, how I fixed it

### Week 5 – Variables, constants and data types

**Problem:** Handling numerical values and unit conversions required care, particularly when working with decimal values.

**Why it happened:** Using the wrong data type or performing integer division could produce inaccurate results.

**How I fixed it:** I used appropriate data types, such as `double`, for calculations involving decimal values. I also checked the input using `scanf()` before performing the calculations.

### Week 6 – Operators and expressions

**Problem:** Evaluating expressions with several operators could produce unexpected results if the order of evaluation was misunderstood.

**Why it happened:** C follows operator precedence rules, where multiplication, division and modulus are evaluated before addition and subtraction.

**How I fixed it:** I evaluated the expressions step by step, following the correct precedence rules. I also used parentheses where necessary to make calculations clearer.

### Week 7 – Conditional statements and switch

**Problem:** Correctly classifying soil moisture at the threshold values required careful attention.

**Why it happened:** Relational operators such as `<` and `<=` produce different results at boundary values.

**How I fixed it:** I checked the conditions in order and used the correct thresholds. For the menu program, I used a `switch` statement and included both uppercase and lowercase menu choices.

### Week 8 – Loops and nested loops

**Problem:** Controlling loop termination and calculating accumulated totals required careful checking.

**Why it happened:** A loop can continue beyond the intended input if the sentinel condition is not handled correctly. Nested loops also require the correct loop variables.

**How I fixed it:** I used the sentinel value to terminate input, updated the accumulators correctly and checked the nested loops to ensure every row and column was processed once.

### Week 9 – Functions, scope and recursion

**Problem:** Understanding how function calls retain and update values, particularly when using a static local variable, was challenging.

**Why it happened:** A normal local variable is recreated during a function call, while a static local variable retains its value between calls.

**How I fixed it:** I separated the program into functions with appropriate parameters and return values. I also used a recursive base case to ensure that recursive calls eventually terminate.

## 4. Two tracing questions: how I worked out the answer by hand

### Question 1 – Week 6

Given:

```c
int x = 7;
x += 3;
x *= 2;
x -= x % 4;
printf("%d", x);
```

Working:

- Initial value: \(x = 7\)
- `x += 3`: \(x = 7 + 3 = 10\)
- `x *= 2`: \(x = 10 \times 2 = 20\)
- `x -= x % 4`: \(20 \% 4 = 0\), therefore \(x = 20 - 0 = 20\).

**Final answer: 20**

### Question 2 – Week 7

The moisture classification uses the following thresholds:

- Dry: moisture less than 23.
- Low: moisture less than 38.
- Adequate: moisture less than 58.
- Wet: moisture equal to or greater than 58.

Given:

```c
moisture = 58;
```

Working:

- 58 is not less than 23.
- 58 is not less than 38.
- 58 is not less than 58.
- Therefore, the final `else` condition applies.

**Final answer: Wet**

## 5. Reflection (what was hard, what I would do differently)

This laboratory improved my understanding of C programming and how different programming concepts work together. The most challenging parts were understanding operator precedence, checking boundary conditions, controlling loops and understanding recursion.

I also learned the importance of testing programs, using meaningful variable names, adding comments and checking compiler warnings.

If I were to do the laboratory again, I would test each program with different inputs, especially boundary values, before moving to the next exercise. I would also make smaller Git commits throughout the development process instead of leaving version control until the end.

Overall, the laboratory improved my confidence in writing, testing and debugging C programs.
