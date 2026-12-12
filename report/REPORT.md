# ICS 2175 – INTRODUCTION TO COMPUTER PROGRAMMING
## LABORATORY 03 REPORT
### Weeks 5–9 Consolidation Tutorial

**Student Name:** Peter Mwai
**Registration Number:** ENB211-0028/2025
**Programme:** BSc. Agricultural and Biosystems Engineering
**Year of Study:** Second Year
**GitHub Username:** muleepeter04-ops
**Repository:** https://github.com/muleepeter04-ops/kioto-ics2175-lab03
**Branch:** student/ENB211-0028/2025/lab03

**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/12

---

## 1. Objective

The objective of this laboratory exercise was to develop and strengthen practical programming skills using the C programming language. The exercise covered concepts studied in Weeks 5 to 9, including variables, constants, data types, type casting, operators, expressions, selection statements, loops, functions, scope and recursion.

The laboratory also aimed to improve problem-solving skills through practical programming tasks, input validation, tracing and debugging. It provided an opportunity to apply programming concepts in agricultural and engineering-related calculations, test programs using different inputs and submit the completed work through GitHub.

## 2. Programming Environment

The following software and tools were used to complete the laboratory exercise:

- **Operating system:** Windows 11.
- **Development environment:** Ubuntu running through Windows Subsystem for Linux 2 (WSL2).
- **Code editor:** Visual Studio Code.
- **Programming language:** C.
- **Compiler:** GCC version 15.2.0.
- **Version control system:** Git.
- **Online repository:** GitHub.
- **Validation tool:** Kioto iLMs Laboratory 03 public grader.

The programs were compiled using strict compiler options to identify errors and warnings. The public grader was also used to check the correctness of the programs against the provided test cases. Different input values were tested to confirm that the programs produced the expected outputs.

## 3. Bugs and Challenges Encountered (Weeks 5–9)

### Week 5 – Data Types, Casting and Validation

One important challenge was handling invalid input and ensuring that calculations used the correct data types. Integer division can produce a whole-number result and discard the fractional part. To address this, I used type casting when calculating the average so that decimal values could be retained. I also included input validation to prevent invalid values from being processed.

### Week 6 – Operators and Expressions

The main challenge was ensuring that the cost calculations produced accurate decimal results. Since the program involved seed costs, fertiliser costs, labour costs and VAT, I used `double` variables for monetary calculations. I separated the calculations into individual steps to make the program easier to understand, test and debug.

### Week 7 – Selection Statements

While answering the tracing questions, I initially gave an incorrect answer for question 3. I corrected it after carefully checking the boundary conditions. The moisture value was 21, and because it was not less than the dry threshold of 21, the next condition classified it as Low. The correct answer was therefore **Low**. This helped me understand the importance of checking conditions in the correct order.

### Week 8 – Loops and Accumulators

During the code quality check, I discovered that the nested-loop program used single-letter variable names `r` and `c`. Although the program produced the correct results, these names were not sufficiently descriptive. I replaced them with `row` and `column`, making the program easier to read and understand.

I also tested the rainfall program using valid values, negative values, values above the permitted limit and the sentinel value. This helped verify that the program correctly counted valid days, skipped invalid readings and calculated the required statistics.

### Week 9 – Functions, Scope and Recursion

The main challenge was understanding how different functions work independently and how values are returned to the calling program. I paid particular attention to the recursive factorial function and the static variable used in generating ticket numbers. I checked that the functions followed their declarations in the provided header file and that the programs compiled without warnings.

## 4. Tracing and Dry-Run Questions

Tracing involves following program statements in their execution order to determine the final output without necessarily running the program. I answered the questions by examining the statements, substituting the given values, evaluating expressions and checking the conditions step by step.

### Question 1 – Result: 24

I followed the statements in the given program in their order of execution. I substituted the supplied values into the expressions and performed the required arithmetic operations. I then followed any variable updates to determine the final value.

After completing the calculations, the final result was **24**.

### Question 3 – Moisture Classification

The personal moisture threshold values were:

- Dry threshold = 21
- Low threshold = 38
- Adequate threshold = 53

The moisture reading was 21%.

**First condition:**

21 < 21 = False

Since the first condition was false, the program checked the next condition.

**Second condition:**

21 < 38 = True

Therefore, the moisture reading falls under the **Low** category.

**Final Answer: Low.**

This question demonstrated the importance of understanding relational operators, selection statements and boundary values when tracing a program.

## 5. Reflection

The laboratory exercise improved my practical understanding of the C programming language and its application in solving computational problems. I gained experience working with variables, constants, data types, operators, selection statements, loops and functions.

One of the most useful lessons was understanding how small programming mistakes, such as incorrect boundary conditions or unsuitable variable names, can affect program correctness and readability. Testing programs with different inputs also helped me identify areas that required correction and improve the reliability of the solutions.

I also gained practical experience using Ubuntu through WSL2, compiling programs with GCC, managing source files and using Git and GitHub for version control. The exercise helped me appreciate the importance of organising programming projects and maintaining a record of changes during development.

In future programming exercises, I would plan the program logic before writing the code, test each program with normal and boundary inputs, use meaningful variable names from the beginning and make regular Git commits as I progress. I would also pay closer attention to input validation and tracing conditions to minimise errors.

Overall, this laboratory strengthened my programming and problem-solving skills and increased my confidence in applying C programming concepts to agricultural and engineering-related problems.

---

**END OF REPORT**