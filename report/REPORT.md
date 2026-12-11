# ICS 2175 LAB 03 REPORT

**Student Name:** Kalekye Faith Kamanthe
**Registration Number:** ENB211-0020/2025
**GitHub Username:** `kamanthekalekye-a11y`
**Course Unit:** ICS 2175 – Introduction to Programming
**Practical:** Lab 03
**Fork Repository:** https://github.com/kamanthekalekye-a11y/kioto-ics2175-lab03
**Pull Request:** [#11 – Complete ICS 2175 Lab 03 Exercises — Kalekye Faith Kamanthe](https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/11)

---

## 1. OBJECTIVE
The main objective of Lab 03 was to develop practical programming skills using the C programming language by implementing programs involving variables, constants, data types, type conversion, arithmetic expressions, selection statements, iteration, functions, scope and recursion.

The practical exercises were designed to strengthen my understanding of how C programs receive input, process information, perform calculations and produce the expected output.

The specific objectives were:

1. To understand how to declare and use variables and constants in C programs.
2. To differentiate between integer and floating-point data types.
3. To apply type casting and type conversion when performing calculations.
4. To use arithmetic operators and compound assignment operators correctly.
5. To implement decision-making structures using `if`, `else-if` and `switch`.
6. To develop repetitive solutions using `for` and `while` loops.
7. To implement functions with appropriate parameters and return values.
8. To understand local variables, static variables, function scope and recursion.
9. To develop good programming practices through input validation, debugging, testing and meaningful code documentation.
10. To gain practical experience using Git and GitHub for source-code management and submission.

Throughout the practical, I implemented the required eight C source files, used the individual constants generated from my GitHub username, tested the programs and corrected incomplete implementations until they satisfied the public grading requirements.

## 2. DEVELOPMENT ENVIRONMENT

The following tools and technologies were used during the implementation and testing of Lab 03.

| Component | Description |
|---|---|
| Operating system | Windows with Ubuntu through WSL2 |
| Development environment | Ubuntu terminal |
| Project directory | `/mnt/c/Users/Hp/OneDrive/Desktop/faith/kioto-ics2175-lab03` |
| Programming language | C |
| Compiler | GCC 15.2.0 |
| Language standard | ISO C11 |
| Compiler flags | `-std=c11 -Wall -Wextra -Wpedantic -Werror` |
| Version control | Git |
| Code hosting platform | GitHub |
| Repository | `kamanthekalekye-a11y/kioto-ics2175-lab03` |

**Compiler configuration**

The programs were compiled using the following command structure:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic -Werror
```

The compiler options were important because they enabled strict checking of the source code.

- `-std=c11` specifies the C11 programming language standard.
- `-Wall` enables common compiler warnings.
- `-Wextra` enables additional warnings.
- `-Wpedantic` checks compliance with the standard.
- `-Werror` treats compiler warnings as errors.

Each of the eight C source files was compiled using the strict compiler options. The implementations compiled without reported warnings or errors.

**Code::Blocks:** Code::Blocks was not used in the recorded development workflow. The implementation and compilation were performed through Ubuntu running under WSL2.

## 3. BUGS AND CHALLENGES ENCOUNTERED PER WEEK (WEEK 5–9)

### 3.1 WEEK 5 – VARIABLES, CONSTANTS, DATA TYPES AND TYPE CONVERSION

**Problem encountered**

The initial Week 5 starter programs were incomplete. They did not contain the required calculations and input-processing statements.

**What I observed**

During the first public grading attempt, the grader reported that the required `Volume_m3:` output was missing from the variables and conversion exercise.

The data types exercise also failed to produce the expected `Average_int:` output.

**Why the problem occurred**

The starter files contained incomplete `main()` functions. The required constants, input-processing statements, arithmetic expressions and output statements had not yet been implemented.

Another important programming consideration was the difference between integer division and floating-point division. Using integer arithmetic for an average can discard the fractional part of the result.

**How I fixed the problem**

I completed the conversion program by declaring my assigned plot-size constant:

```c
const double PLOT_HA = 8.7;
```

I implemented rainfall input validation using `scanf()` and calculated the volume of rainfall, its equivalent in litres and the conversion from millimetres to inches.

For the data types exercise, I used my assigned bag capacity:

```c
const int BAG_KG = 35;
```

I implemented integer and floating-point averages separately. I used an explicit `(double)` cast when calculating the real average to preserve decimal precision.

I also implemented the remainder calculation, rounded-up bag calculation and character-code conversion.

**What I learned**

I learned the importance of choosing appropriate data types, understanding integer division and using explicit type casting when calculations require decimal precision. I also learned to validate input before performing calculations.

### 3.2 WEEK 6 – OPERATORS AND ARITHMETIC EXPRESSIONS

**Problem encountered**

The Week 6 agricultural cost calculation program was incomplete and did not produce the expected financial calculations.

**What I observed**

The public grader initially reported that the `Seed_cost:` output was missing.

The program also needed to calculate the fertilizer cost, labour cost, subtotal, VAT, final total and the number of complete seed packs.

**Why the problem occurred**

The starter program did not contain the required arithmetic expressions or output statements.

The exercise required several calculations to be performed in the correct order. It also required the subtotal to be constructed using a compound assignment operator.

**How I fixed the problem**

I declared and used my assigned personal constants:

| Constant | Value |
|---|---:|
| SEED_PRICE | 54 |
| FERT_PRICE | 1500 |
| LABOUR_RATE | 55.5 |
| PACK_KG | 14 |

I implemented separate calculations for the cost of seeds, fertilizer and labour.

I then initialized the subtotal and accumulated the individual costs using compound assignment:

```c
double subtotal = 0.0;
subtotal += seed_cost;
subtotal += fert_cost;
subtotal += labour_cost;
```

After calculating the subtotal, I calculated VAT using the required 16% rate and added it to obtain the final amount payable.

I also used integer division and the modulus operator to calculate the number of complete packs and the remaining kilograms.

All monetary outputs were formatted to two decimal places.

**What I learned**

This exercise improved my understanding of arithmetic operators, compound assignment, operator precedence, integer division and the modulus operator. I also learned the importance of separating intermediate calculations to make programs easier to understand and debug.

### 3.3 WEEK 7 – SELECTION STATEMENTS AND CONDITIONAL LOGIC

**Problem encountered**

The moisture classification and menu conversion programs were initially incomplete.

**What I observed**

During the initial grading process, the moisture classification exercise did not produce the required `Class:` output.

The menu conversion program also failed to produce the expected `Result:` output.

**Why the problem occurred**

The starter files did not contain the required decision-making structures. The programs needed conditional statements to classify moisture and determine irrigation requirements, while the menu program required a switch statement to select the appropriate conversion.

The moisture exercise also required careful handling of threshold boundaries.

**How I fixed the problem**

For the moisture classification program, I declared my assigned constants:

| Constant | Value |
|---|---:|
| T_DRY | 19 |
| T_LOW | 34 |
| T_ADEQ | 57 |
| TEMP_MIN | 33 |

I implemented an `if`, `else-if` and `else` structure to classify the moisture readings into Dry, Low, Adequate and Wet categories.

I also implemented the irrigation decision using logical conditions. Irrigation is required when the soil is Dry, or when the soil is Low and the temperature is at least 33°C.

I checked the boundary conditions carefully. For example, moisture of exactly 19 belongs to the Low category because the Dry condition applies only to values below 19.

For the menu conversion exercise, I used a switch statement with my assigned menu letters:

- A/a converts Celsius to Fahrenheit.
- N/n converts millimetres to inches.
- M/m converts hectares to acres.

I included `break` statements to prevent unintended execution of subsequent cases and a default case to handle invalid menu selections.

**What I learned**

I gained a better understanding of conditional execution, compound logical expressions, switch statements and boundary conditions. I also learned that uppercase and lowercase character inputs can be supported using separate switch cases.

### 3.4 WEEK 8 – LOOPS, SENTINEL VALUES AND NESTED LOOPS

**Problem encountered**

The rainfall processing program and the nested-loop table program were initially incomplete.

**What I observed**

The initial public grader reported that the rainfall program did not produce the required `Days:` output.

The nested-loop exercise also failed to produce the expected `Row 1:` output.

**Why the problem occurred**

The rainfall program needed a sentinel-controlled loop that would continue accepting readings until the specified sentinel was entered.

The nested-loop program needed two levels of repetition to generate the requested table. These programming structures had not yet been implemented in the starter files.

**How I fixed the problem**

For the rainfall program, I used my assigned constants:

| Constant | Value |
|---|---:|
| SENTINEL | -5 |
| CAP_MM | 160 |
| WET_MM | 6 |

I implemented a `while` loop to read rainfall values continuously.

The program checks the sentinel before processing a reading. Invalid readings below zero or above 160 are skipped and counted separately.

Only valid readings contribute to the total rainfall, average, maximum rainfall and wet-day count.

I also included a condition to prevent division by zero when no valid rainfall readings have been entered.

For the nested-loop program, I used my assigned constant:

```c
const int GRID_K = 7;
```

I implemented an outer `for` loop to generate rows and an inner `for` loop to generate the columns.

Each cell is calculated using the required expression:

```c
row * column + GRID_K
```

I accumulated the values generated in the table and displayed their total after the loops finished.

I also implemented input validation to reject row or column dimensions outside the permitted range of 1 to 9.

**What I learned**

I improved my understanding of sentinel-controlled loops, accumulators, loop termination, nested loops and input validation. I also learned how to prevent invalid readings from affecting statistical calculations.

### 3.5 WEEK 9 – FUNCTIONS, SCOPE AND RECURSION

**Problem encountered**

The Week 9 function file initially contained placeholder return values and unfinished function implementations.

**What I observed**

The original functions returned zero or contained TODO comments instead of performing the required calculations.

Each function needed to perform a specific operation and return the correct result to the trusted grading harness.

**Why the problem occurred**

The starter file provided only the function declarations and incomplete function bodies. The actual calculations, recursive logic and static-variable behaviour still needed to be implemented.

**How I fixed the problem**

I implemented all eight functions declared in `include/functions.h`:

1. `plot_area()` calculates the area of a rectangular plot.
2. `tank_volume()` calculates the volume of a cylindrical tank and converts the result into litres.
3. `average3()` calculates the arithmetic mean of three values.
4. `clamp_pct()` restricts a percentage value to the range of 0 to 100.
5. `factorial()` calculates factorial values using recursion and returns -1 for negative inputs.
6. `next_ticket()` generates ticket numbers using a static local variable.
7. `season_fee()` calculates the seasonal fee using the assigned base fee and area rate.
8. `print_stars()` prints the requested number of asterisks followed by a newline.

I used the following personal constants:

| Constant | Value |
|---|---:|
| TICKET_START | 160 |
| TICKET_STEP | 10 |
| FEE_BASE | 800 |
| FEE_HA | 250 |

For factorial, I implemented a recursive base case to stop the function when the input reaches zero or one. I also included checks for negative inputs and results exceeding the maximum representable `long` value.

For ticket-number generation, I declared a static local variable so that its value would persist between function calls.

**What I learned**

This exercise improved my understanding of function declarations, function definitions, parameters, return values, local scope, static storage duration and recursion. I also learned why recursive functions require a terminating condition.

## 4. TWO TRACING QUESTIONS: HOW I WORKED OUT THE ANSWERS BY HAND

### 4.1 TRACING QUESTION ONE – COMPOUND ASSIGNMENT AND MODULUS OPERATOR

**Given code:**

```c
int x = 7;
x += 7;
x *= 2;
x -= x % 4;
printf("%d", x);
```

**Step-by-step evaluation**

| Statement | Operation | Value of x |
|---|---|---:|
| `int x = 7;` | Initial assignment | 7 |
| `x += 7;` | 7 + 7 | 14 |
| `x *= 2;` | 14 × 2 | 28 |
| `x -= x % 4;` | 28 - (28 % 4) | 28 |

First, the variable `x` is initialized to 7.

The compound assignment `x += 7` adds 7 to the current value, resulting in 14.

Next, `x *= 2` multiplies the current value by 2, producing 28.

The modulus expression `28 % 4` evaluates to zero because 28 is exactly divisible by 4.

Therefore, subtracting zero leaves the value unchanged.

**Final answer: 28**

### 4.2 TRACING QUESTION TWO – OPERATOR PRECEDENCE AND INTEGER DIVISION

**Given code:**

```c
int r = 17 + 3 * 5 % 3 - 33 / 7;
printf("%d", r);
```

**Step-by-step evaluation**

I followed the standard C operator precedence rules. Multiplication, division and modulus are evaluated before addition and subtraction, with equal-precedence operators evaluated from left to right.

| Expression | Calculation | Result |
|---|---|---:|
| `3 * 5` | 3 × 5 | 15 |
| `15 % 3` | Remainder of 15 divided by 3 | 0 |
| `33 / 7` | Integer division | 4 |
| `17 + 0 - 4` | Final arithmetic | 13 |

The division `33 / 7` produces 4 because both operands are integers. The fractional part is discarded.

Substituting the calculated values into the original expression gives:

```c
r = 17 + 0 - 4;
r = 13;
```

**Final answer: 13**

### 4.3 OTHER TRACING ANSWERS

The following answers were calculated and recorded in `answers.json`:

| Question | Final answer |
|---|---|
| Q1 | 28 |
| Q2 | 13 |
| Q3 | Low |
| Q4 | 110 |
| Q5 | 52 |

The answers were checked using the public grader, which awarded full marks for the tracing section.

## 5. REFLECTION – WHAT WAS HARD AND WHAT I WOULD DO DIFFERENTLY

### Challenges experienced

One of the main challenges was translating the written exercise requirements into complete and correct C programs.

Some exercises required careful attention to the types of variables being used, particularly when handling integer division and floating-point calculations.

Another challenge was implementing conditional statements correctly. The moisture classification exercise required the correct ordering of threshold conditions to avoid incorrect classifications at boundary values.

The rainfall exercise also required careful handling of the sentinel value. The program needed to stop immediately when the sentinel was entered while ensuring that invalid readings were not included in the calculations.

Implementing recursion and static variables in Week 9 also helped me understand how function calls and variable storage behave during program execution.

### Skills and knowledge gained

Through this practical, I strengthened my ability to:

- Declare and use variables and constants.
- Perform arithmetic calculations using different data types.
- Apply explicit type conversion.
- Validate user input.
- Use conditional statements to make decisions.
- Implement repetition using loops.
- Develop and call functions.
- Apply recursion to solve computational problems.
- Understand local and static variables.
- Compile, debug and test C programs.
- Manage source-code changes using Git and GitHub.

### What I would do differently

If I were undertaking this practical again, I would begin by carefully reviewing the requirements and planning the program structure before writing the code.

I would also test each exercise immediately after implementation instead of waiting until several programs were completed.

I would pay particular attention to boundary values, invalid inputs and unusual test cases because these are important in determining whether a program is robust.

I would maintain meaningful comments, descriptive variable names and smaller Git commits throughout the development process. This would make debugging easier and provide a clearer record of my progress.

### Overall reflection

Overall, Lab 03 provided valuable practical experience in C programming. It helped me connect theoretical programming concepts with actual implementation, compilation, testing and debugging.

I gained greater confidence in writing structured C programs and understanding how variables, operators, selection statements, loops, functions and recursion work together to solve programming problems.

---

## 6. SUBMISSION AND VALIDATION SUMMARY

The completed practical contains eight required C source files, a personal task sheet and the five tracing answers.

The programs were compiled using strict C11 compiler options and checked using the provided public grading tool.

### Public Grader Results

| Assessment section | Marks awarded |
|---|---:|
| Week 5 – Variables and conversion | 8/8 |
| Week 5 – Data types and validation | 6/6 |
| Week 6 – Operators and expressions | 12/12 |
| Week 7 – Conditional statements | 8/8 |
| Week 7 – Switch statement | 8/8 |
| Week 8 – Sentinel-controlled loops | 10/10 |
| Week 8 – Nested loops | 6/6 |
| Week 9 – Functions and recursion | 18/18 |
| Tracing and dry-run questions | 10/10 |
| Submission process and identity | 8/8 |
| Code quality | 6/6 |
| **TOTAL** | **100/100** |

### Git Commit History

1. `c05ee37` – Complete Weeks 5 and 6 exercises.
2. `aaa59ec` – Complete Weeks 7 and 8 exercises.
3. `bfb0088` – Complete Week 9 functions and personal task sheet.

### Final Submission Status

**Public Grader Score: 100/100**

All eight programming exercises and the five tracing answers passed the public grading checks.

The three meaningful Git commits have been created. The final report commit, push to GitHub and pull request creation remain to be completed.

The lecturer's trusted grader may perform additional hidden tests beyond the public grading checks.