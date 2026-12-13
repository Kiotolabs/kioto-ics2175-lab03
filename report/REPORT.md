# ICS 2175 Lab 03 Report

**Name:** Festus Maina  
**Registration Number:** ENB211-0003/2025  
**Programme:** BSc Agriculture and Biosystems Engineering  
**GitHub:** Chaos-Walker  

**Fork URL:** https://github.com/Chaos-Walker/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/34

## 1. Objective

The objective of this laboratory was to consolidate the programming concepts covered in Weeks 5–9 of ICS 2175. The practical helped me improve my understanding of variables, constants, data types, type casting, arithmetic expressions, selection statements, loops, functions, recursion and variable scope.

I also practised validating user input, testing program behaviour with different values, using Git and GitHub for version control, and preparing a laboratory report.

## 2. Environment

The following tools and environment were used:

- Operating system: Windows 11.
- Development environment: Ubuntu on Windows Subsystem for Linux (WSL).
- Code editor: Terminal-based editing.
- Programming language: C (C11 standard).
- Compiler: GCC 15.2.0.
- Version control: Git.
- Online repository: GitHub.
- GitHub account: Chaos-Walker.

The programs were compiled using the following command:

`gcc -std=c11 -Wall -Wextra -Wpedantic -Werror`

These compiler options helped identify errors and warnings during program development and testing.
## 3. One bug or challenge per week (Weeks 5–9)

### Week 5 – Variables, constants and data types

**Challenge:** Integer division can remove the fractional part of a calculation.

**What I observed:** Dividing total kilograms by the number of bags using integer variables produced a whole-number result instead of a decimal result.

**How I handled it:** I used type casting to convert the total kilograms to `double` before division. I also tested invalid input and used input validation to prevent incorrect calculations.

### Week 6 – Operators and expressions

**Challenge:** Applying arithmetic operators in the wrong order can produce incorrect results.

**What I observed:** Calculations involving multiplication, division, modulus and addition require attention to operator precedence.

**How I handled it:** I followed C operator precedence rules, separated the cost calculations into variables, and tested the results using different input values.

### Week 7 – Selection and decision-making

**Challenge:** Incorrect condition boundaries can classify moisture values incorrectly.

**What I observed:** Values at the threshold boundaries needed careful handling to avoid assigning them to the wrong moisture category.

**How I handled it:** I used `if`, `else if` and `else` statements with the personalised threshold constants. I also used `switch` statements for the conversion menu and included a default case for invalid choices.

### Week 8 – Loops and nested loops

**Challenge:** Handling sentinel values and invalid rainfall readings correctly.

**What I observed:** Invalid readings should not contribute to the rainfall total, average or maximum.

**How I handled it:** I used a sentinel-controlled `while` loop, skipped invalid readings using `continue`, and maintained separate counters for valid days, skipped readings and wet days. I also used nested loops to generate the table and calculate its sum.

### Week 9 – Functions, scope and recursion

**Challenge:** Maintaining a value between function calls and implementing recursion correctly.

**What I observed:** A normal local variable does not retain its value between function calls, while recursion needs a stopping condition.

**How I handled it:** I used a static local variable in `next_ticket()` and implemented factorial recursively with base cases for zero and one. Negative factorial inputs return -1 as required.

## 4. Two tracing questions: hand calculations

### Question 1 – Week 6

Given:

`int x = 4;`  
`x += 2;`  
`x *= 2;`  
`x -= x % 4;`

Working:

1. Initial value: x = 4.
2. After `x += 2`: x = 6.
3. After `x *= 2`: x = 12.
4. Calculate remainder: 12 % 4 = 0.
5. After `x -= 0`: x = 12.

**Final answer: 12**

### Question 2 – Week 6

Given:

`int r = 5 + 8 * 6 % 7 - 58 / 6;`

Working:

1. Multiplication: 8 × 6 = 48.
2. Modulus: 48 % 7 = 6.
3. Integer division: 58 / 6 = 9.
4. Substitute: 5 + 6 - 9.
5. Calculate: 11 - 9 = 2.

**Final answer: 2**

## 5. Reflection

This laboratory helped me improve my practical C programming skills. I learned how to use variables and constants, perform calculations, validate input, make decisions using selection statements, and repeat operations using loops.

One of the challenging parts was understanding how C handles integer division, operator precedence, loop conditions and recursion. Testing the programs with normal, boundary and invalid inputs helped me understand these concepts better.

I also improved my Git and GitHub skills by working with a personal fork, using a dedicated branch and creating meaningful commits.

In future practicals, I would plan my code more carefully, test boundary cases earlier, add useful comments as I develop each program, and commit my work regularly.

## Conclusion

The laboratory successfully strengthened my understanding of C programming concepts from Weeks 5–9. I completed the eight programming exercises, implemented the required functions, answered the tracing questions and practised using Git and GitHub for version control.

The public validation awarded 98 out of 100 marks before completing the required Git commit checks. This practical has improved my confidence in writing, testing and managing C programs.