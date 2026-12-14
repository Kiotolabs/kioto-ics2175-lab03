# ICS 2175 Lab 03 Report

**Name:** Newton Otieno  
**Registration Number:** ENB211-0117/2025  
**GitHub Username:** newtonotieno25-bot

**Fork URL:** https://github.com/newtonotieno25-bot/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/37
## 1. Objective

The objective of this laboratory was to practise the C programming concepts covered in Weeks 5–9. These included variables, constants, data types, type casting, operators, conditional statements, switch statements, loops, nested loops, functions, scope and recursion.

I completed the eight C programming exercises, answered the five tracing questions in `answers.json`, and tested my programs using GCC and the public laboratory grader.

## 2. Environment

- Operating system: Windows using Git Bash.
- Programming language: C.
- Compiler: GCC 15.2.0.
- Compiler standard: C11.
- Compiler warning options: `-Wall -Wextra`.
- Repository: GitHub.
- Repository editor: [Insert the editor used, if required].

### 2.1 Configuration and setup changes

I configured my Git identity using the following commands:

```bash
git config --global user.name "Newton Otieno"
git config --global user.email "newtonotieno25@gmail.com"
```

I verified the configuration using:

```bash
git config --global user.name
git config --global user.email
```

I also configured and used the following:

1. **Git branch:** `student/ENB211-0117/2025/lab03`.
2. **Student information:** Updated `student.json` with my name, registration number and GitHub username.
3. **Personal task constants:** Generated my task sheet using:

   ```bash
   python3 tools/grader.py spec --github newtonotieno25-bot
   ```

4. **Compiler settings:** Used GCC with the C11 standard and warning flags `-Wall -Wextra`.
5. **Function testing:** Compiled the functions implementation and test harness using:

   ```bash
   gcc -std=c11 -Wall -Wextra -Iinclude src/functions.c tests/harness.c -o functions_test
   ```

6. **Validation:** Ran the public grader using:

   ```bash
   python3 tools/grader.py check
   ```

   The final public validation result was 100/100.

7. **Git commits:** Created three separate commits for the laboratory work, covering Weeks 5–6, Weeks 7–8, and Week 9 together with the answers and report.

## 3. One bug or challenge per week (Weeks 5–9)

### Week 5 – Variables, constants and data types

One challenge was converting rainfall measurements correctly. I had to ensure that the rainfall depth, plot area and conversion factors produced the correct volume in cubic metres and litres. I also had to distinguish integer division from floating-point division.

I fixed this by using the correct conversion formulas and appropriate data types.

### Week 6 – Operators and expressions

One challenge was calculating the total farm input cost correctly. I needed to calculate the individual costs, subtotal, VAT and final total in the correct order.

I fixed this by calculating each cost separately before adding the 16% VAT.

### Week 7 – Conditional statements and switch

One challenge was handling moisture classification boundaries correctly. For example, a moisture value of 20 is classified as Low because the Dry condition uses a strict less-than comparison.

I fixed this by checking the threshold conditions carefully and using the required switch cases for the conversion menu.

### Week 8 – Loops and nested loops

One challenge was controlling the rainfall input loop. The sentinel value had to stop the loop, while invalid rainfall readings had to be skipped without affecting the total or average.

I fixed this using a sentinel-controlled loop, `break` to stop input, and `continue` to skip invalid readings. I also used nested loops to generate the required table.

### Week 9 – Functions, scope and recursion

One challenge was implementing recursion correctly in the factorial function. Without the correct base case, the function could continue calling itself indefinitely.

I fixed this by returning 1 when the input is 0 or 1, returning -1 for negative values, and recursively multiplying the number by the factorial of the preceding number.

I also used a static variable in `next_ticket()` to preserve the ticket number between function calls.

## 4. Two tracing questions: how I worked out the answers by hand

### Question 1

I evaluated the expression step by step, following the order of operations:

- Initial value of x = 7.
- Add 7: x = 14.
- Multiply by 2: x = 28.
- Subtract the remainder of 28 divided by 4, which is 0.

Therefore, the answer is **28**.

### Question 5

I traced the function calls and followed the value of the static variable:

- First call with 7 returns 8.
- Second call with 3 returns 11.
- Third call with 9 returns 20.

The sum is:

8 + 11 + 20 = **39**.

## 5. Reflection

This laboratory helped me improve my understanding of C programming, especially type conversion, expressions, conditional statements, loops, functions and recursion.

The most challenging parts were handling input validation, checking boundary conditions and understanding how static variables preserve their values between function calls.

I learned the importance of testing programs with different inputs, including invalid values and boundary values. I also improved my code readability by using meaningful variable names and adding comments.

If I were to do the laboratory again, I would test each program more frequently, pay closer attention to boundary conditions and commit my work regularly instead of waiting until the end.

## 6. Final validation result

The final public grader reported:

**Total score: 100/100**

All programming sections, tracing questions, submission process and code quality checks received full marks.

The work was organised into three Git commits as required.

**Note:** The lecturer's trusted grading may include additional hidden test inputs, so the public score does not guarantee the final lecturer's mark.

## 7. Submission links

- **GitHub repository:** https://github.com/newtonotieno25-bot/kioto-ics2175-lab03
- **Pull request:** [Insert the pull request URL after creating it]