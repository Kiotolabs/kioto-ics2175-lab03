# ICS 2175 Lab 03 Report

**Name:** Emanuel Otieno  
**Registration:** ENB211-0058/2025  
**GitHub:** otieno-fred  
**Fork URL:** https://github.com/otieno-fred/kioto-ics2175-lab03  
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/46

## 1. Objective

The objective of this laboratory was to consolidate the C programming concepts covered in Weeks 5–9. I practised variables, data types, arithmetic expressions, selection statements, loops, tables and functions. I also gained experience using Git and GitHub to manage my source code and submit my work.

## 2. Environment

- Operating system: Windows with Ubuntu on WSL.
- Code editor: Visual Studio Code.
- Git client: GitHub Desktop and Git command line.
- Compiler: GCC 15.2.0 (Ubuntu on WSL).
- Programming language: C.
- Standard used: C11.
- Testing: Supplied laboratory grader and GCC compiler.

## 3. Bugs and challenges encountered (Weeks 5–9)

**Week 5 – Data types and conversions**

I faced a challenge when performing calculations involving integers and decimal values. Some calculations required floating-point precision. I addressed this by using appropriate data types and checking the conversion formulas.

**Week 6 – Arithmetic expressions**

I had difficulty following operator precedence when evaluating arithmetic expressions. I resolved this by breaking expressions into smaller calculations and checking multiplication, division and modulus before addition and subtraction.

**Week 7 – Selection statements and menus**

I encountered a challenge handling menu selections entered in uppercase or lowercase. I addressed this by checking both forms of the menu characters and providing validation for unsupported choices.

**Week 8 – Loops and tables**

I had to ensure that loops stopped at the correct conditions and handled invalid rainfall inputs properly. I used the specified sentinel value to terminate input and checked the loop conditions and calculations.

**Week 9 – Functions**

I faced a challenge implementing functions according to their required declarations and return types. I resolved this by following the supplied header file and checking that each function performed its specified calculation.

## 4. Two tracing questions

### Question 1

```c
int x = 7;
x += 6;
x *= 2;
x -= x % 5;
printf("%d", x);
```

Working:

1. Initial value: `x = 7`.
2. `x += 6` gives `13`.
3. `x *= 2` gives `26`.
4. `26 % 5` gives `1`.
5. `x -= 1` gives `25`.

**Final answer: 25**

### Question 2

```c
int r = 12 + 3 * 7 % 6 - 60 / 5;
printf("%d", r);
```

Working:

1. `3 * 7 = 21`.
2. `21 % 6 = 3`.
3. `60 / 5 = 12`.
4. Substitute the results: `12 + 3 - 12`.
5. The final result is `3`.

**Final answer: 3**

## 5. Reflection

This laboratory improved my understanding of C programming concepts and how they work together in complete programs. I learned how to use variables, arithmetic operators, conditional statements, loops and functions to solve programming problems.

The most challenging parts were handling input validation, understanding operator precedence and implementing functions correctly. I overcame these challenges by reviewing the requirements, testing my programs and using the supplied automated grader.

I also improved my understanding of Git and GitHub, especially working with branches, commits and repositories. In future programming tasks, I will test my programs more frequently using normal, boundary and invalid inputs. I will also make smaller, meaningful commits throughout development rather than waiting until the end.