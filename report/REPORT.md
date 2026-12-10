# ICS 2175 Lab 03 Report

**Name:** Kennedy Musyoka Kyalo  
**Registration Number:** ENB211-0029/2025  
**GitHub:** kyalokennedy142-del  
**Fork URL:** https://github.com/kyalokennedy142-del/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/2

## 1. Objective

The objective of this laboratory was to practise and consolidate C programming concepts covered in Weeks 5 to 9. The tasks involved data types, input and output, mathematical expressions, conditional statements, loops, nested loops and user-defined functions. I also completed the tracing questions and tested the programs using different inputs.

## 2. Development Environment

I used a computer running Windows 11. I initially used Code::Blocks with MinGW GCC 14.2.0. Although the programs compiled, Windows blocked their execution because of its application-control policy.

To solve this problem, I installed Ubuntu through WSL2 and installed GCC 15.2.0 using the build-essential package. I then used the Ubuntu terminal to compile and test my C programs.

## 3. Challenges and How I Addressed Them

**Week 5 – Input handling:**  
I had to pay attention to how scanf reads input and how to detect invalid entries. I used input validation to prevent calculations from continuing when the input was incorrect.

**Week 6 – Expressions and calculations:**  
I had to ensure that calculations were performed in the correct order. I calculated the subtotal first, then calculated 16% VAT and added it to obtain the final total.

**Week 7 – Conditional statements:**  
I had to ensure that the if/else conditions used the correct moisture thresholds. This helped classify moisture levels correctly and determine when irrigation was recommended.

**Week 8 – Loops:**  
I had to handle the sentinel value -9 correctly. It needed to stop the rainfall input loop without being included in the rainfall totals or averages.

**Week 9 – Functions and recursion:**  
I had to understand how the factorial function calls itself. I used a base case to stop the recursive calls and prevent the function from continuing indefinitely.

## 4. Tracing Questions

I worked through the tracing questions manually by following the statements in execution order and updating the values of variables after each operation. I then used the final variable values to determine the answers.

Two of my answers were:

- Question 1: 24
- Question 2: 13

## 5. Reflection

The most challenging part of this laboratory was getting the development environment working, understanding the programming logic and testing each program with valid and invalid inputs. Moving to Ubuntu through WSL2 helped me overcome the Windows application-control restriction that prevented my compiled programs from running.

I learned the importance of checking user input, using the correct data types, following the correct order of calculations, writing clear conditions and controlling loops properly. I also improved my understanding of functions and recursion.

If I were doing the laboratory again, I would set up and test my compiler environment earlier, work through each task step by step and test boundary cases as I write the programs.
