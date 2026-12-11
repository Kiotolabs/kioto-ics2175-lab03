# ICS 2175 Lab 03 Report

**Name:** Winny Ochieng
**Registration:** ENB211-0121/2025
**GitHub:** `akinyiochieng2006-bot`

**Fork URL:** https://github.com/akinyiochieng2006-bot/kioto-ics2175-lab03
**Pull request URL:** Pending — to be added after pushing the completed work and creating the pull request.

## 1. Objective

The objective of this laboratory was to practise and consolidate C programming concepts covered in Weeks 5–9. The exercises involved data types, input and output, arithmetic expressions, decision-making, loops, nested loops, functions, recursion and static variables.

## 2. Environment

- **Operating system:** Windows 10
- **Development environment:** Ubuntu running through WSL
- **Compiler:** GCC 15.2.0 (Ubuntu)
- **Language:** C (C11 standard)
- **Compilation flags:** `-std=c11 -Wall -Wextra -Wpedantic -Werror`
- **Repository:** GitHub fork of `Kiotolabs/kioto-ics2175-lab03`
- **Code::Blocks:** Not used for the final WSL compilation.

All completed C programs were checked using strict compiler warnings.

## 3. Learning challenges and how I addressed them

The following are examples of important concepts and potential mistakes I learned to watch for during the exercises.

### Week 5 – Data types and conversions
A common challenge is confusing integer division with floating-point division. Integer division can discard the fractional part. I learned to use floating-point operands and suitable format specifiers when working with decimal results.

### Week 6 – Arithmetic expressions
The order of calculations matters when computing costs and VAT. I learned to calculate individual costs, obtain the subtotal and then calculate VAT from that subtotal.

### Week 7 – Decision-making
Overlapping conditions can produce incorrect classifications. I learned to arrange conditions carefully and pay attention to boundary values when checking temperature and moisture ranges.

### Week 8 – Loops and nested loops
A sentinel value must be checked before processing an input value. I learned to stop processing when the sentinel is entered and avoid including it in totals or averages.

### Week 9 – Functions and recursion
Recursive functions need a base case to stop further calls. I learned to identify the stopping condition and ensure that each recursive call moves towards it.

## 4. Two tracing questions: how I worked out the answers by hand

### Question 1 – Week 6

Given:

```c
int x = 3;
x += 7;
x *= 2;
x -= x % 7;
printf("%d", x);
```

Working:

1. Start with `x = 3`.
2. `x += 7` gives `10`.
3. `x *= 2` gives `20`.
4. `20 % 7` gives `6`.
5. `20 - 6` gives `14`.

**Answer: 14**

### Question 2 – Week 6

Given:

```c
int r = 12 + 8 * 12 % 4 - 44 / 6;
printf("%d", r);
```

Working:

1. Multiplication: `8 * 12 = 96`.
2. Modulus: `96 % 4 = 0`.
3. Integer division: `44 / 6 = 7`.
4. Substitute: `12 + 0 - 7 = 5`.

**Answer: 5**

### Remaining tracing answers

- **Q3 – Week 7:** `Low`
- **Q4 – Week 8:** `350`
- **Q5 – Week 9:** `43`

For Q3, moisture is exactly 19. The result is `Low` under the implemented boundary conditions.

For Q4, the loop adds values from 5 to 30 but skips multiples of 5. The remaining values sum to 350.

For Q5, the static variable retains its value between function calls. The three return values are 11, 14 and 18, giving a total of 43.

## 5. Reflection

The most challenging part of this laboratory was understanding how different C programming concepts work together, especially integer arithmetic, condition boundaries, loops and function calls.

I learned that a program should not only produce the expected answer but should also handle invalid input correctly and avoid compiler warnings.

If I were doing this laboratory again, I would plan the logic before writing the code, test normal and boundary cases earlier, and use smaller test cases to identify mistakes more quickly.

Overall, this laboratory improved my understanding of C programming and gave me more confidence in writing, compiling, testing and managing programs using Git and GitHub.
