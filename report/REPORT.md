# ICS 2175 Lab 03 Report

**Name:** Newton Otieno  
**Registration:** ENB211-0117/2025  
**GitHub:** @newtonotieno25-bot  
**Fork URL:** [Insert your GitHub fork URL]  
**Pull request URL:** [Insert your pull request URL]

## 1. Objective

The objective of this laboratory was to develop practical programming skills in C using concepts covered in Weeks 5 to 9. These included variables, constants, data types, type conversion, operators, expressions, selection statements, loops, functions, scope, and recursion.

I implemented eight C programs using my personal constants generated from my GitHub username. I also completed the tracing questions and tested my programs using GCC and the provided laboratory grader.

## 2. Environment

- Operating system: Windows
- Terminal: Git Bash
- Programming language: C
- Compiler: GCC
- Compiler standard: C11
- Compiler options: `-Wall -Wextra`
- Code editor: [Insert the editor used]
- Repository: GitHub

The programs were compiled and tested from the terminal. The public laboratory grader was used to validate the solutions.

**GCC version:** [Run `gcc --version` and insert the version shown.]

## 3. One bug or challenge per week (Weeks 5–9)

### Week 5: Variables, data types and conversion

One challenge was handling invalid input and performing accurate numeric conversions. Integer division can discard decimal values, so I used type casting when calculating real averages. I also used input validation to prevent invalid values from being processed.

### Week 6: Operators and expressions

One challenge was ensuring that calculations followed the correct order of operations. I separated the calculations into smaller steps, calculated the subtotal first, and then calculated VAT and the final total. This made the program easier to understand and test.

### Week 7: Selection statements

One challenge was implementing the correct moisture classification boundaries. I used `if`, `else if`, and `else` statements with my personal thresholds. I checked the boundary values carefully to ensure that moisture of 20 was classified as Low, because the Dry condition uses a value strictly below 20.

### Week 8: Loops and accumulators

One challenge was handling invalid rainfall readings without adding them to the total. I used `continue` to skip invalid readings and `break` to stop when the sentinel value was entered. I also used nested loops to generate the multiplication table and calculate its total.

### Week 9: Functions, scope and recursion

One challenge was implementing the recursive factorial function and maintaining ticket numbers between function calls. I used a base case for factorial and a static local variable in `next_ticket()` so that the ticket number increased between calls.

## 4. Two tracing questions: How I worked out the answers by hand

### Question 1: Week 6

```c
int x = 7;
x += 7;
x *= 2;
x -= x % 4;
printf("%d", x);
```

Working:

1. Initial value: `x = 7`
2. `x += 7` gives `14`.
3. `x *= 2` gives `28`.
4. `x % 4` gives `0`.
5. `x -= 0` leaves `28`.

**Final answer: 28**

### Question 2: Week 9

```c
int f(int x) {
    static int t = 1;
    t += x;
    return t;
}

int r1 = f(7);
int r2 = f(3);
int r3 = f(9);
printf("%d", r1 + r2 + r3);
```

Working:

The static variable `t` retains its value between function calls.

1. First call: `t = 1 + 7 = 8`, so `r1 = 8`.
2. Second call: `t = 8 + 3 = 11`, so `r2 = 11`.
3. Third call: `t = 11 + 9 = 20`, so `r3 = 20`.
4. Add the returned values: `8 + 11 + 20 = 39`.

**Final answer: 39**

## 5. Reflection

This laboratory helped me improve my understanding of C programming and how to apply programming concepts to practical problems.

The most challenging parts were handling input validation, understanding condition boundaries, using nested loops, and implementing recursion and static variables.

Testing each program with different inputs helped me identify errors and confirm that the programs produced the expected results. I also learned the importance of meaningful variable names, comments, and following the assignment requirements.

If I were to do this laboratory again, I would plan my solutions more carefully, test boundary cases earlier, and make regular Git commits while developing each section instead of waiting until the end.

Overall, the laboratory improved my confidence in writing, compiling, debugging, and testing C programs.