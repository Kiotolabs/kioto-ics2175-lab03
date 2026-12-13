ICS 2175 Lab 03 Report

Name: Grace Mandao
Registration Number: ENB211-0039/2025
GitHub Username: gracemandao204-a11y

Fork URL: https://github.com/gracemandao204-a11y/kioto-ics2175-lab03

Pull Request URL: https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/33
## 1. Objective

The objective of this laboratory was to improve my understanding of C programming by applying concepts covered in Weeks 5 to 9. These included variables, constants, data types, type conversion, operators, conditional statements, switch statements, loops, arrays and functions.

The practical exercises helped me understand how to write, compile, test and debug C programs while following the required programming instructions.

## 2. Environment

I completed the laboratory using the following environment:

- Operating System: Windows 11
- Code Editor: Visual Studio Code
- Development Environment: Ubuntu through Windows Subsystem for Linux (WSL)
- Programming Language: C
- Compiler: GCC 15.2.0

I used the terminal in VS Code to write, compile and test my programs.

## 3. One Bug I Hit Per Week (Weeks 5–9)

**Week 5 – Variables and Data Types**

One challenge I encountered was compiling a program that involved different data types and calculations. I learned the importance of using the correct data types and performing type conversions carefully to avoid incorrect results.

**Week 6 – Operators and Expressions**

I had to pay attention to operator precedence when performing calculations. Some expressions did not produce the results I initially expected. I worked through the order of operations and used parentheses where necessary to make calculations clearer.

**Week 7 – Conditional Statements and Switch**

I encountered an issue with variable naming during the validation process. The grader identified variable names that were too short and not meaningful. I corrected this by using descriptive names that made the program easier to understand.

**Week 8 – Loops and Nested Loops**

I initially encountered a compilation issue because the compiler could not find the `functions.h` header file. I fixed this by adding the correct include directory using the `-Iinclude` compiler option.

**Week 9 – Functions**

One challenge was understanding how functions work together and how values are retained between function calls. I tested the functions using sample inputs and checked their outputs to confirm that they were working correctly.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

**Question 1: Compound Assignment Operators**

Given:

```c
int x = 6;
x += 3;
x *= 2;
x -= x % 7;
printf("%d", x);
```

I worked through the expression step by step:

- Initially, x = 6.
- `x += 3` means 6 + 3 = 9.
- `x *= 2` means 9 × 2 = 18.
- `x -= x % 7` means 18 - (18 % 7).
- The remainder of 18 divided by 7 is 4.
- Therefore, 18 - 4 = 14.

**Final answer: 14**

**Question 2: Static Variables in Functions**

Given:

```c
int f(int x) {
    static int t = 7;
    t += x;
    return t;
}
```

The function is called three times:

```c
int r1 = f(6);
int r2 = f(4);
int r3 = f(8);
printf("%d", r1 + r2 + r3);
```

I understood that a static variable retains its value between function calls instead of being initialized again every time.

- First call: t = 7 + 6 = 13.
- Second call: t = 13 + 4 = 17.
- Third call: t = 17 + 8 = 25.

Adding the returned values:

13 + 17 + 25 = 55.

**Final answer: 55**

## 5. Reflection

This laboratory helped me improve my programming skills and understand how different concepts in C programming are applied in practical situations.

The most challenging parts were debugging compilation errors, understanding some programming logic and ensuring that my programs followed the required instructions. I also learned that writing code is not enough; testing and checking the output are equally important.

I gained experience using the terminal, GCC compiler and Git commands to manage my work and submit changes. I also learned the importance of meaningful variable names, proper comments and organizing code into functions.

If I were to do the laboratory again, I would start testing each program earlier, read error messages more carefully and commit my work regularly instead of waiting until the end.

Overall, the laboratory improved my confidence in C programming and taught me the importance of patience, practice and problem-solving when developing programs. 