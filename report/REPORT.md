# ICS 2175 Lab 03 Report

**Name:** Brian Otieno  
**Registration Number:** ENB211-0049/2020
**GitHub:** oriyo464  
**Fork URL:** https://github.com/oriyo464/kioto-ics2175-lab03  
**Pull Request URL:**  https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/43

## 1. Objective

The objective of this laboratory exercise was to apply C programming concepts covered in Weeks 5–9. These included variables and constants, data types, type conversion, arithmetic expressions, conditional statements, switch statements, loops, nested loops, functions, scope and recursion.

The practical also aimed to improve problem-solving skills through program implementation, compilation, testing, debugging and version control using Git and GitHub.

## 2. Environment

The laboratory work was carried out using the following environment:

- **Operating system:** Windows 11 Pro.
- **Development environment:** Ubuntu running through Windows Subsystem for Linux (WSL).
- **Compiler:** GCC 15.2.0.
- **Programming language:** C.
- **Compiler options:** `-std=c11 -Wall -Wextra`.
- **Version control:** Git and GitHub.
- **Repository:** `kioto-ics2175-lab03`.

The programs were written, compiled and tested through the Ubuntu terminal.

## 3. One Bug or Challenge I Handled Per Week (Weeks 5–9)

### Week 5 – Variables, Constants and Data Types

**What I encountered:** Handling calculations involving different data types and unit conversions required care. Integer division could produce an inaccurate result when calculating averages.

**Why it happened:** Integer variables store whole numbers, so dividing two integers can discard the decimal part of the result.

**How I handled it:** I used appropriate data types and type conversion when calculating averages. I also used the ceiling formula when determining the number of bags required so that any remaining quantity would be accommodated.

### Week 6 – Operators and Expressions

**What I encountered:** Calculating the total production cost required combining several expenses and adding VAT correctly.

**Why it happened:** Incorrectly grouping arithmetic operations or calculating VAT before obtaining the subtotal could produce an incorrect total.

**How I handled it:** I calculated each expense separately, added them to obtain the subtotal, then calculated VAT using the correct percentage before obtaining the final cost.

### Week 7 – Conditional Statements and Switch

**What I encountered:** Classifying soil moisture readings and selecting the correct conversion operation required careful use of conditions.

**Why it happened:** Incorrect comparison operators or overlapping condition ranges could assign a reading to the wrong category. Menu choices also needed to match the correct switch cases.

**How I handled it:** I arranged the moisture conditions in ascending order and used the specified threshold values. I also used a switch statement to handle the different menu options and included a default case for invalid choices.

### Week 8 – Loops and Nested Loops

**What I encountered:** Processing rainfall readings until the sentinel value and calculating totals and averages required careful loop control.

**Why it happened:** Including the sentinel value in the calculations or accepting invalid readings could affect the results. Nested loops also required correct control of row and column counters.

**How I handled it:** I checked for the sentinel before processing a reading, skipped values outside the valid range and updated the accumulators only for valid readings. For the multiplication table, I used nested loops to control the rows and columns.

### Week 9 – Functions, Scope and Recursion

**What I encountered:** Implementing functions with different return types, maintaining values between function calls and using recursion required attention.

**Why it happened:** Each function had to follow its specified prototype and return the correct result. Recursive functions also needed a stopping condition to prevent endless calls.

**How I handled it:** I followed the function declarations in the header file, used a static local variable for the ticket sequence and implemented factorial using recursion with a base case. I also tested the functions through compilation.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

For the tracing questions, I followed the program statements in their execution order. I identified the initial variable values, applied each operation, checked the conditions and updated the variables where necessary. I then used the final values to determine the answers.

### Tracing Question 1

**Final answer:** 25.

**Working:** I followed the given statements in order, substituted the initial values into the expressions and updated the variables after each operation. I then evaluated the final expression to obtain 25.

### Tracing Question 2

**Final answer:** 4.

**Working:** I traced the statements sequentially, paying attention to the conditions and the number of times the relevant operation was executed. After completing the trace, I obtained 4.

## 5. Reflection

The laboratory exercise helped me understand how C programming concepts can be applied to solve practical problems. I gained experience working with variables, data types, arithmetic operations, decision-making statements, loops and functions.

One of the challenging aspects was ensuring that the programs followed the required specifications and produced the expected output. Testing and correcting errors helped me understand the importance of careful programming and validation.

I also improved my ability to use the terminal, compile C programs with GCC and manage project files using Git. The public autograder gave me an opportunity to check my work, identify areas requiring improvement and achieve a score of 100/100.

In future programming exercises, I would begin by studying the requirements carefully, plan the program logic before coding and test each section independently. This would make debugging easier and improve the quality of my work.
## 6. Testing and Verification

All eight laboratory programs were compiled using GCC with the
following options: `-std=c11 -Wall -Wextra`. Compilation completed
successfully without warnings or errors.

The programs were then executed using test inputs to check their
calculations, conditions, loops and functions.

The following tests were performed:

- **Week 5:** Tested rainfall conversion using 10 mm and tested
  valid and invalid data type inputs.
- **Week 6:** Tested seed, fertilizer and labour costs using
  25 kg of seeds, 3 fertilizer bags and 4.5 labour hours.
  The calculated subtotal was KSh 7,012.25, VAT was KSh 1,121.96
  and the total was KSh 8,134.21.
- **Week 7:** Tested Dry, Low, Adequate and Wet moisture
  classifications, an out-of-range reading and all three
  conversion menu options.
- **Week 8:** Tested rainfall accumulation using valid readings,
  invalid readings and the sentinel value. Also tested the
  nested-loop table using 3 rows and 4 columns.
- **Week 9:** Tested the functions using a separate test harness.
  The tests covered area, tank volume, average, percentage
  clamping, factorial, ticket numbering, season fee and printing
  stars.

The Week 6 test initially returned an input error because the
test supplied a decimal value where an integer was required.
After correcting the test input, the program produced the
expected results.

The public autograder awarded the submission 100/100 marks.
