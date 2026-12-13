# ICS 2175 – Lab 03 Report

## Student Information

**Name:** Anne Favour Ouma  
**Registration Number:** enb211-0017/2025  
**GitHub Username:** beingfav  
**Fork Repository:** https://github.com/beingfav/kioto-ics2175-lab03  
**Pull Request:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/21

## 1. Introduction

This laboratory assignment focused on developing practical programming skills in the C programming language. It covered variables, constants, data types, type conversion, operators, expressions, selection statements, loops, nested loops, functions, scope and recursion.

The assignment also strengthened problem-solving skills through debugging, input validation, program testing and manual code tracing.

## 2. Development Environment and Tools

The assignment was completed using the following environment and tools:

- **Host Operating System:** Microsoft Windows
- **Development Environment:** Ubuntu through Windows Subsystem for Linux 2 (WSL2)
- **Programming Language:** C
- **Compiler:** GCC 15.2.0 (Ubuntu 15.2.0-16ubuntu1)
- **Language Standard:** C11
- **Version Control:** Git
- **Code Hosting and Submission:** GitHub

The programs were compiled using:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic
```

These compiler options helped identify potential errors and warnings during development.

## 3. Implementation and Challenges

### Week 5: Variables, Constants, Data Types and Conversion

This section involved working with variables, constants, data types, arithmetic operations and type conversion.

One challenge involved calculating the number of bags required from a given quantity. Integer division could truncate the result, while directly adding the bag capacity could introduce overflow risks.

I addressed this by using division and remainder to determine the required number of bags and by validating input values before performing calculations.

### Week 6: Operators and Expressions

This section covered arithmetic operators, operator precedence, integer arithmetic, casting and expression evaluation.

A challenge involved handling special floating-point values such as `NaN` and infinity. These values could otherwise pass through calculations and produce invalid results.

I used `isfinite()` to reject non-finite values and applied appropriate casting when performing calculations that required conversion between data types.

### Week 7: Selection Statements and Conditions

This section involved implementing `if`, `else-if`, compound conditions and `switch` statements.

One challenge was correctly classifying soil moisture levels at threshold boundaries. Incorrect condition ordering could cause a moisture value to be assigned to the wrong category.

I corrected the condition ordering, used the required threshold constants and tested boundary values. I also used `toupper()` to support case-insensitive menu selections.

### Week 8: Loops and Accumulators

This section covered sentinel-controlled loops, accumulators and nested loops.

One challenge involved calculating average rainfall when there were no valid readings. Dividing by zero would produce an invalid result.

I addressed this by validating rainfall readings, excluding invalid values, maintaining a counter for valid readings and checking that the counter was greater than zero before calculating the average. The required sentinel value was also used to terminate input.

### Week 9: Functions, Scope and Recursion

This section focused on defining and calling functions, variable scope, recursion and static variables.

One challenge involved handling negative factorial inputs and ensuring that recursive functions terminated correctly.

I implemented appropriate base cases for zero and one, rejected negative inputs and ensured that recursive calls progressed towards the base case. I also used a static variable to maintain ticket numbering between function calls.

## 4. Tracing and Dry-Run Questions

The five tracing questions were solved by evaluating statements in execution order and keeping track of variable values.

### Question 1: Week 6 – Compound Assignment

```c
int x = 4;
x += 3;
x *= 2;
x -= x % 4;
printf("%d", x);
```

Working:

```text
Initial value: x = 4
x += 3       → x = 7
x *= 2       → x = 14
x % 4        → 14 % 4 = 2
x -= 2       → x = 12
```

**Final output: 12**

### Question 2: Week 6 – Operator Precedence

```c
int r = 8 + 9 * 9 % 3 - 36 / 7;
printf("%d", r);
```

Working:

```text
9 * 9 = 81
81 % 3 = 0
36 / 7 = 5

r = 8 + 0 - 5
r = 3
```

Integer division truncates the fractional part.

**Final output: 3**

### Question 3: Week 7 – Moisture Classification

Given the moisture thresholds:

```c
#define T_DRY 17
#define T_LOW 30
#define T_ADEQ 54
```

Input:

```text
moisture = 30
```

Working:

```text
30 < 17  → False
30 < 30  → False
30 < 54  → True
```

The moisture value falls within the Adequate category.

**Final answer: Adequate**

### Question 4: Week 8 – Loop and Continue Statement

```c
int s = 0;
for (int i = 5; i < 35; i += 2) {
    if (i % 3 == 0) continue;
    s += i;
}
printf("%d", s);
```

The loop generates the following values:

```text
5, 7, 9, 11, 13, 15, 17, 19,
21, 23, 25, 27, 29, 31, 33
```

The `continue` statement skips values divisible by three:

```text
9, 15, 21, 27, 33
```

The remaining values are added:

```text
s = 5 + 7 + 11 + 13 + 17
  + 19 + 23 + 25 + 29 + 31

s = 180
```

**Final output: 180**

### Question 5: Week 9 – Static Variables in Functions

```c
int f(int x) {
    static int t = 8;
    t += x;
    return t;
}

int r1 = f(9);
int r2 = f(8);
int r3 = f(7);

printf("%d", r1 + r2 + r3);
```

The static variable `t` retains its value between function calls.

Working:

| Function call | Calculation | Returned value |
|---|---|---:|
| `f(9)` | 8 + 9 | 17 |
| `f(8)` | 17 + 8 | 25 |
| `f(7)` | 25 + 7 | 32 |

Final calculation:

```text
r1 + r2 + r3
= 17 + 25 + 32
= 74
```

**Final output: 74**

### Summary of Tracing Answers

| Question | Final answer |
|---|---|
| Q1 | 12 |
| Q2 | 3 |
| Q3 | Adequate |
| Q4 | 180 |
| Q5 | 74 |

All five answers were recorded in `answers.json` and received full marks in the public grader.

## 5. Testing and Validation

The programs were compiled and tested during development. Input validation, arithmetic operations, condition boundaries, loop termination and recursive function behaviour were checked.

The public grading script was executed using:

```bash
python3 tools/grader.py check
```

The validation completed successfully with the following results:

| Assessment section | Marks earned |
|---|---:|
| Week 5 – Variables, constants and conversion | 8/8 |
| Week 5 – Data types, casting and validation | 6/6 |
| Week 6 – Operators and expressions | 12/12 |
| Week 7 – if / else-if / compound conditions | 8/8 |
| Week 7 – switch statement | 8/8 |
| Week 8 – Sentinel loop and accumulators | 10/10 |
| Week 8 – Nested loops | 6/6 |
| Week 9 – Functions, scope and recursion | 18/18 |
| Tracing and dry-run questions | 10/10 |
| Submission process and identity | 8/8 |
| Code quality | 6/6 |
| **Total** | **100/100** |

The public validation awarded full marks in all assessment sections.

**Note:** This result is from the public grader. The lecturer's trusted grading process may include additional hidden test inputs.

## 6. Version Control and Submission

Git was used to track changes and manage the development process.

The completed work was committed and pushed to the student's GitHub fork. Three meaningful commits were made during the assignment.

The work was submitted through Pull Request #21 to the original Kiotolabs repository.

- **Student Fork:** https://github.com/beingfav/kioto-ics2175-lab03
- **Pull Request:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/21

## 7. Challenges and Lessons Learned

The assignment provided practical experience in identifying and correcting programming errors.

The main lessons learned include:

1. Choosing appropriate data types and performing safe type conversions.
2. Understanding operator precedence and integer arithmetic.
3. Validating user input before performing calculations.
4. Testing boundary conditions in selection statements.
5. Using sentinel values and accumulators correctly in loops.
6. Preventing division by zero when calculating averages.
7. Understanding recursion, base cases and termination conditions.
8. Understanding how static variables retain values between function calls.
9. Using Git and GitHub to manage and submit programming work.

## 8. Reflection and Conclusion

Completing Lab 03 improved my understanding of C programming and strengthened my ability to solve programming problems systematically.

I gained practical experience in writing structured programs, validating inputs, debugging errors, testing different conditions and tracing code manually. The assignment also improved my understanding of version control and collaborative software development through Git and GitHub.

In future programming assignments, I intend to test edge cases earlier, improve code documentation and continue writing clear, maintainable and reliable C programs.

Overall, I completed the required Week 5 to Week 9 exercises and all five tracing questions. The public grader awarded **100 out of 100 marks**.