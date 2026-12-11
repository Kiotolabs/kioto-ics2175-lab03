# ICS 2175 Lab 03 Report

**Name:** Victor Njogu Mucheke
**Registration Number:** ENB211-0018/2025
**GitHub:** njoguvictor91-a11y
**Fork URL:** https://github.com/njoguvictor91-a11y/kioto-ics2175-lab03
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/10

## 1. Objective

The objective of Lab 03 was to develop practical programming skills in C through exercises covering variables, data types, operators, expressions, selection, loops, functions, scope and recursion.

I implemented the assigned exercises using my personal constants from the generated task sheet. I also practised input validation, arithmetic calculations, nested loops, sentinel-controlled loops, recursive functions and static local variables.

Another objective was to improve code quality through meaningful variable names, modular programming, strict compiler warnings and testing with valid, boundary and invalid inputs.

## 2. Environment

- **Operating system:** Windows 10 Pro.
- **Development environment:** WSL Ubuntu.
- **Editor:** Visual Studio Code.
- **Compiler:** GCC 15.2.0.
- **Language standard:** C11.
- **Code::Blocks:** Not used.

The programs were compiled using:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Werror
```

These compiler options helped identify warnings and maintain compliance with the C11 standard.

## 3. One bug or debugging challenge per week (Weeks 5–9)

### Week 5: Variables, constants, data types and validation

One important challenge was validating user input and distinguishing valid values from invalid input. I used the return value of `scanf()` to check whether the expected values were successfully read. I also used `isfinite()` to reject NaN and infinity in the rainfall conversion exercise.

I tested zero values, negative values where permitted, non-numeric input and missing input. These checks helped ensure that calculations were performed only on acceptable inputs.

### Week 6: Operators and expressions

A challenge occurred when displaying monetary values to two decimal places. In one test, the labour cost was calculated as 114.125 but displayed as 114.12.

I investigated the calculation and learned that floating-point formatting at a half-cent boundary can produce results that may initially appear unexpected. I also learned the importance of distinguishing the full calculated value from its formatted display.

### Week 7: Selection and switch statements

A key debugging challenge was handling menu choices consistently, including lowercase and uppercase characters. I used `toupper()` to normalize the choice before evaluating it with a `switch` statement.

I also tested the moisture classification boundaries at 16, 27 and 52 percent to ensure that each value was assigned to the correct category.

### Week 8: Loops and nested loops

In the rainfall exercise, an important challenge was distinguishing invalid rainfall values from the sentinel. Invalid values needed to be skipped, while the sentinel value of -6 needed to terminate the loop.

I used `continue` to skip invalid values and `break` to stop processing at the sentinel. I also tested values after the sentinel to confirm that they were ignored.

In the nested-loops exercise, I used an outer loop for rows and an inner loop for columns. I tested dimensions from 1 to 9 and rejected dimensions outside that range.

### Week 9: Functions, scope and recursion

The main challenge was implementing recursive factorial correctly and understanding how a static local variable retains its value between function calls.

I used base cases for factorial values of zero and one, and returned -1 for negative inputs or results that cannot fit in a `long`.

For the ticket function, I used a static local variable so that each call returned a number six greater than the previous one, beginning at 480.

I also tested the `print_stars()` function with positive, zero and negative counts to verify its behavior.

## 4. Two tracing questions: How I worked out the answers by hand

### Question 1: Compound assignment and remainder

Given:

```c
int x = 8;
x += 4;
x *= 2;
x -= x % 7;
printf("%d", x);
```

I evaluated each statement in order:

1. Initially, `x = 8`.
2. `x += 4` gives `x = 12`.
3. `x *= 2` gives `x = 24`.
4. `x % 7` gives 3 because 24 divided by 7 leaves a remainder of 3.
5. `x -= 3` gives `x = 21`.

**Final answer: 21**

### Question 2: Operator precedence and integer division

Given:

```c
int r = 14 + 3 * 8 % 7 - 22 / 5;
printf("%d", r);
```

I applied multiplication, division and remainder before addition and subtraction:

1. `3 * 8 = 24`.
2. `24 % 7 = 3`.
3. `22 / 5 = 4` because both operands are integers, so the fractional part is discarded.
4. `14 + 3 - 4 = 13`.

**Final answer: 13**

These questions helped me understand operator precedence, integer division, remainder and compound assignment.

## 5. Reflection

The lab improved my understanding of C programming and helped me connect theoretical concepts with practical implementation.

The most challenging areas were input validation, understanding loop control, applying operator precedence and implementing recursion. Testing different input conditions helped me identify edge cases and understand why a program produces a particular result.

I also learned the importance of static local variables, which retain their values between function calls, and the importance of recursion base cases in preventing endless recursive calls.

I would approach future programming assignments by studying the specification carefully before coding, implementing one exercise at a time and testing each implementation before moving to the next. I would also make greater use of automated tests and check arithmetic boundary conditions earlier.

Overall, this lab strengthened my problem-solving skills, improved my confidence in C programming and taught me to value readable, maintainable and properly tested code.