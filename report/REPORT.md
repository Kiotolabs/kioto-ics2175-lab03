# `REPORT.md`

**Name:** Mercy Moraa Marindi
**Registration Number:** ENB211-0057/2025
**GitHub Username:** mercymarindi-bot

**Fork URL:** [https://github.com/mercymarindi-bot/kioto-ics2175-lab03](https://github.com/mercymarindi-bot/kioto-ics2175-lab03)

**Pull Request URL:** [https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/24](https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/24)

## 1. Objective

The objective of Laboratory 03 was to consolidate my understanding of C programming concepts covered in Weeks 5–9. The exercises covered data types, type conversion, arithmetic expressions, selection statements, loops, input validation and functions.

I completed eight C programs using my personal task-sheet constants. The laboratory also helped me develop practical skills in compiling, testing, debugging and submitting programs using GitHub.

## 2. Development Environment

The laboratory was completed using the following environment:

- Operating System: Windows
- IDE: Code::Blocks 25.03
- Compiler: MinGW-w64 GCC 14.2.0
- Git version: 2.56.1.windows.2
- Terminal: Windows PowerShell

One setup problem was that PowerShell initially did not recognise `gcc` as a command because the compiler directory was not included in the PATH environment variable. I solved this by calling GCC using its full executable path:

`C:\Program Files\CodeBlocks\MinGW\bin\gcc.exe`

I also used Git and GitHub to manage the project, push my files and create a pull request.

## 3. Bugs and Debugging Lessons from Weeks 5–9

The following are reconstructed examples of likely debugging issues based on the program requirements and code. They describe the kinds of mistakes the exercises were designed to help me identify; they are not a verified record of the exact errors I encountered.

### Week 5 – Data Types and Conversion

A possible issue was using integer division when calculating an average. This could remove the decimal part of the result. The correction is to use floating-point arithmetic by converting one of the values to `double` before division.

I also needed to validate user input to prevent invalid values from being used in calculations.

### Week 6 – Arithmetic Expressions

A possible issue was calculating a percentage using incorrect arithmetic or operator precedence. For example, calculating VAT requires multiplying the subtotal by `16.0 / 100.0`.

The correction is to use the correct order of operations and floating-point values so that decimal results are retained.

### Week 7 – Selection Statements

A possible issue was handling menu choices incorrectly or failing to handle an invalid option. The correction is to use a `switch` statement with a `default` case and accept both uppercase and lowercase menu letters.

During actual testing, I also corrected an executable path issue by running `.\menu.exe` from the project directory. The test using `D` and `30` produced `Result: 86.00`.

### Week 8 – Loops and Repetition

A possible issue was failing to stop a rainfall input loop when the sentinel value `-2` was entered. Another possible mistake was including invalid readings in the total or average.

The correction is to check for the sentinel before processing the reading and to skip values outside the valid range of 0–100 mm.

### Week 9 – Functions

A possible issue was resetting a static variable each time a function was called. This would prevent the ticket sequence from retaining its previous value.

The correction is to initialise the static variable only once inside the function so that its value is preserved between function calls.

### Additional debugging experience

An extra blank line at the end of `src/w7_moisture.c` was removed after a whitespace check. The subsequent staged whitespace check passed.

## 4. Two Tracing Questions and Manual Working

### Question 1 – Compound Assignment and Remainder

```c
int x = 8;
x += 2;
x *= 2;
x -= x % 3;
printf("%d", x);
```

Working:

1. Initial value: `x = 8`
2. `x += 2` gives `10`.
3. `x *= 2` gives `20`.
4. `20 % 3` gives `2`.
5. `x -= 2` gives `18`.

**Final answer: 18**

### Question 2 – Operator Precedence and Integer Division

```c
int r = 8 + 8 * 11 % 4 - 20 / 8;
printf("%d", r);
```

Working:

1. `8 * 11 = 88`
2. `88 % 4 = 0`
3. `20 / 8 = 2` because integer division removes the decimal part.
4. Substitute the values: `8 + 0 - 2`
5. Final result: `6`

**Final answer: 6**

## 5. Reflection

This laboratory improved my understanding of C programming and how different programming concepts work together. I gained experience using variables, arithmetic operators, conditional statements, loops and functions.

One of the challenges was configuring the compiler and executing programs through PowerShell. I also learned the importance of validating input, checking calculations and understanding compiler and program output.

The tracing questions improved my ability to follow program execution manually and understand operator precedence.

If I were to complete the laboratory again, I would document errors and their corrections as I encounter them and test boundary and invalid inputs more systematically. I would also add meaningful comments to make my programs easier to understand.

Overall, the laboratory improved my programming, debugging, testing and version-control skills.
