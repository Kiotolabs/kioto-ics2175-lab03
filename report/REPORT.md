# ICS 2175 – INTRODUCTION TO COMPUTER PROGRAMMING
# LABORATORY 03 REPORT

**Student Name:** Valentine Mutiso  
**Registration Number:** ENB211-0026/2024  
**GitHub Username:** valentinemutiso-prog  
**Fork URL:** https://github.com/valentinemutiso-prog/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/16
## 1. Objective

The objective of this laboratory was to strengthen my understanding of C programming concepts covered in Weeks 5 to 9. These included variables, constants, data types, type casting, operators, expressions, selection statements, switch statements, loops, arrays of calculations, functions, scope and recursion.

I also practised input validation, solving tracing questions, compiling programs using GCC, testing different inputs and submitting my work through Git and GitHub.

## 2. Environment

- **Operating System:** Windows 11 (Build 26300.10251).
- **Programming environment:** Ubuntu running through Windows Subsystem for Linux (WSL).
- **Compiler:** GCC 15.2.0.
- **Programming language:** C.
- **Editor:** Terminal-based text editor (Nano).
- **Version control:** Git and GitHub.

I used the Ubuntu terminal in WSL to create, compile and test my C programs. I compiled the programs using GCC with strict warning options, including `-Wall`, `-Wextra`, `-Wpedantic` and `-Werror`.

## 3. Bugs Encountered and Fixes (Weeks 5–9)

**Week 5 – Variables, Constants and Data Types**

I initially had to pay close attention to data types and input validation when accepting numerical values. Incorrect or invalid input could affect calculations. I addressed this by checking the result of `scanf()` and validating the values before performing calculations. I also used appropriate types and type casting to obtain accurate results.

**Week 6 – Operators and Expressions**

One challenge was ensuring that calculations followed the correct order of operations and that the results were calculated using appropriate data types. I reviewed operator precedence and used floating-point calculations where decimal results were required. I tested the calculations with normal, zero and invalid inputs.

**Week 7 – Selection and Decision-Making**

The main challenge was handling the different conditions and their boundaries correctly. I used `if`, `else if`, compound conditions and `switch` statements. I tested boundary values to ensure that each condition selected the correct result. I also included input validation to handle invalid values.

**Week 8 – Loops and Nested Loops**

I had to ensure that the rainfall program stopped correctly when the sentinel value was entered and that invalid readings were skipped. I used a sentinel-controlled loop, accumulators and counters to calculate the total, average, maximum and number of wet days. For the nested-loop exercise, I used meaningful variable names (`row` and `column`) and validated the grid dimensions before printing the table.

**Week 9 – Functions, Scope and Recursion**

The challenge was understanding how functions return values, how static variables retain their values between function calls and how recursion works. I implemented and tested the required functions, including a recursive factorial function. I also used a static variable to generate ticket numbers that increase with each function call.

## 4. Tracing Questions

**Question 1**

The expression was:

`int x = 6; x += 9; x *= 2; x -= x % 7;`

I worked through it step by step:

- Initial value: x = 6.
- `x += 9` gives 15.
- `x *= 2` gives 30.
- `x % 7` gives 2 because 30 divided by 7 leaves a remainder of 2.
- `x -= 2` gives 28.

**Final answer: 28**

**Question 5**

The function used a static variable:

`static int t = 6;`

The function adds the argument to `t` and returns the updated value. Since `t` is static, it retains its value between function calls.

- First call, `f(2)`: t becomes 8.
- Second call, `f(4)`: t becomes 12.
- Third call, `f(5)`: t becomes 17.

The program adds the three returned values:

8 + 12 + 17 = 37.

**Final answer: 37**

## 5. Reflection

This laboratory helped me improve my understanding of C programming, especially input validation, decision-making, loops and functions. The most challenging parts were handling boundary conditions, understanding sentinel-controlled loops and tracing how static variables retain their values between function calls.

I improved by compiling my programs with strict warning options and testing them using different inputs, including zero, boundary values, invalid text and negative values where appropriate. I also learned the importance of using meaningful variable names and writing comments that explain the purpose of important sections of code.

If I were to repeat the laboratory, I would start testing each program earlier, organise my Git commits as I complete each section and document errors and corrections immediately. Overall, this laboratory improved my confidence in writing, testing and submitting C programs using Git and GitHub.