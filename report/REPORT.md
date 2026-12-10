# ICS 2175 Lab 03 Report

**Name:** Ruth Owiti
**Registration Number:** ENB211-0122/2025
**GitHub:** `@ruthowiti19-netizen`
**Fork URL:** https://github.com/ruthowiti19-netizen/kioto-ics2175-lab03
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/4

## 1. Objective

The objective of this laboratory was to develop practical programming skills using the C programming language. The exercises covered variables, constants, data types, type conversion, arithmetic operators, conditional statements, switch statements, loops, nested loops, functions, scope and recursion.

The laboratory also aimed to improve problem-solving, debugging, input validation and program-testing skills through practical exercises completed in Weeks 5 to 9.

## 2. Environment

- Operating system: Windows 11
- IDE: Code::Blocks 25.03
- GCC in Code::Blocks: 14.2.0
- Additional environment: Ubuntu on WSL2
- GCC in WSL2: 15.2.0
- Version control: Git and GitHub

## 3. One bug I hit per week (Weeks 5–9)

### Week 5 – Variables, constants and conversion
- **What I saw:** The program could not safely continue when non-numeric input was entered.
- **Why it happened:** The return value of `scanf()` was not being checked.
- **How I fixed it:** I checked whether `scanf()` successfully read the expected value and displayed an error message when the input was invalid.

### Week 6 – Operators and expressions
- **What I saw:** A calculation produced a whole-number result instead of the expected decimal result.
- **Why it happened:** Integer division discarded the fractional part of the result.
- **How I fixed it:** I used floating-point values in the calculation to preserve decimal results.

### Week 7 – Conditional statements and switch
- **What I saw:** Entering a lowercase menu choice such as `n` did not match the expected switch case.
- **Why it happened:** The switch statement expected uppercase menu letters.
- **How I fixed it:** I used `toupper()` to convert the input to uppercase before checking the switch cases.

### Week 8 – Loops and nested loops
- **What I saw:** The rainfall loop needed to stop when `-5` was entered without adding the sentinel to the rainfall total.
- **Why it happened:** The sentinel value needed to be checked before updating the accumulators.
- **How I fixed it:** I checked for `-5` before calculating the total, average and other rainfall statistics.

### Week 9 – Functions, scope and recursion
- **What I saw:** I had difficulty understanding how the factorial function should stop making recursive calls.
- **Why it happened:** The recursive function required a base case to prevent endless calls.
- **How I fixed it:** I implemented a base case that returns a value when the stopping condition is reached.

## 4. Two tracing questions: how I worked out the answer by hand

### Q1 – Week 6

Given:

```c
int x = 9;
x += 9;
x *= 2;
x -= x % 7;
printf("%d", x);
```

Working:

1. Initial value: `x = 9`
2. `x += 9`: x becomes 18.
3. `x *= 2`: x becomes 36.
4. `x % 7`: 36 divided by 7 leaves a remainder of 1.
5. `x -= 1`: x becomes 35.

**Final answer: 35**

### Q2 – Week 6

Given:

```c
int r = 10 + 7 * 6 % 7 - 56 / 6;
printf("%d", r);
```

Working:

1. Multiply first: 7 × 6 = 42.
2. Calculate the modulus: 42 % 7 = 0.
3. Perform integer division: 56 / 6 = 9.
4. Substitute the results: 10 + 0 - 9 = 1.

**Final answer: 1**

## 5. Reflection

The laboratory helped me improve my understanding of C programming and how different programming concepts work together.

The most challenging part was debugging programs and ensuring that the output matched the expected results. I also learnt the importance of validating user input, choosing suitable data types and testing programs with different inputs.

If I were to do the laboratory again, I would test each exercise immediately after writing it instead of waiting until the end. I would also plan my code more carefully, use meaningful variable names and add comments to make the programs easier to understand.

Overall, the laboratory improved my confidence in writing, compiling, testing and debugging C programs.
