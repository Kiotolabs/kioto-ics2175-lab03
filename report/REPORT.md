# ICS 2175 Laboratory 03 Report

**Name:** Patrick Nthanga Mutiso  
**Registration Number:** ENB211-0026/2025  
**GitHub Username:** patoh104  
**Fork URL:** https://github.com/patoh104/kioto-ics2175-lab03  
**Pull Request URL:** To be added after submission.

## 1. Objective

The objective of this laboratory was to apply C programming concepts covered in Weeks 5–9, including variables, constants, data types, type casting, operators, selection statements, loops, functions, scope and recursion.

## 2. Programming Environment

- Operating system: Windows 11 Pro.
- Development environment: Ubuntu Linux through WSL2.
- Programming language: C.
- Compiler: GCC 13.3.0.
- Standard: C11.
- Version control: Git and GitHub.

Programs were compiled using `-std=c11 -Wall -Wextra`.

## 3. Programming Challenges and Solutions

### Week 5: Variables, Constants and Data Types

**Challenge:** Understanding integer division and floating-point division.

**Cause:** Dividing two integers removes the decimal portion of the result.

**Solution:** Type casting was used to convert one operand to `double` before division.

### Week 6: Operators and Expressions

**Challenge:** Obtaining incorrect results when calculating production costs.

**Cause:** Costs, subtotal and VAT must be calculated in the correct order.

**Solution:** Individual costs were calculated, added to obtain the subtotal, and VAT was calculated at 16%.

### Week 7: Selection Statements

**Challenge:** Handling menu choices and moisture classifications correctly.

**Cause:** Incorrect conditions or missing break statements can produce unexpected results.

**Solution:** Appropriate if-else-if conditions and switch cases were used, with break statements and a default case.

### Week 8: Loops and Accumulators

**Challenge:** Controlling repeated input and calculating rainfall statistics.

**Cause:** The loop must stop at the sentinel value, and invalid readings must not be included.

**Solution:** A sentinel-controlled while loop was implemented. Invalid readings were skipped, while valid readings were accumulated.

### Week 9: Functions, Scope and Recursion

**Challenge:** The compiler could not locate the functions header file.

**Cause:** The header was stored in the include directory, which was not specified during compilation.

**Solution:** The `-Iinclude` compiler option was used to locate the header file.

## 4. Two Tracing Questions: How I Worked Out the Answers by Hand

**Question 1: Moisture classification**

The moisture value was 54. The thresholds were 23, 38 and 55.

Since 54 is greater than or equal to 38 but less than 55, the classification is **Adequate**.

**Question 2: Table calculation**

The table uses the formula:

`value = row × column + 7`

For row 2 and column 3:

`value = 2 × 3 + 7 = 13`

The same calculation was repeated for every cell, and the values were added to obtain the final sum.

## 5. Reflection

This laboratory improved my understanding of C programming and practical problem-solving. I gained experience in writing programs, using conditional statements, implementing loops, creating functions and applying recursion.

The main challenges involved input validation, calculations and debugging compilation errors. Testing programs with GCC helped me identify and correct errors.

In future programming tasks, I would plan the program logic before coding, test different input conditions and use meaningful variable names and comments to make programs easier to understand.

## 6. Conclusion

The laboratory demonstrated the application of C programming concepts from Weeks 5–9. All eight programs compiled successfully. The public autograder awarded full marks for the programming exercises, tracing questions and code quality.
