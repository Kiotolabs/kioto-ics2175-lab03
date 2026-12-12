\# ICS 2175 Lab 03 report



\*\*Name / Reg / GitHub:\*\* Reye Alfred Kegode / `ENB211-0030/2025` / `@Molleyyy`

\*\*Fork URL:\*\* `https://github.com/Molleyyy/kioto-ics2175-lab03`

\*\*Pull request URL:\*\* `https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/15`



\## 1. Objective

The goal of Lab 03 is to write, test, and submit C programs for Weeks 5–9 using my  constants, and to answer code tracing questions by hand . It covers basic conversions and data types, math expressions, `if / else-if` and `switch` choices, sentinel loops, nested loops, and functions.



\## 2. Environment (Windows, Code::Blocks, GCC versions)

I work on a Windows laptop using Code::Blocks and GCC to write, compile, and test my C files before pushing to GitHub and submitting.



\* \*\*Operating System:\*\* Windows 11, ,compiler -  \* \*\*IDE:\*\* Code::Blocks (`Code::Blocks 25.03!`)

\* \*\*Compiler:\*\* GCC (`MinGW GCC version 5.1.6`)

\* \*\*Submission \& Git:\*\* Git and GitHub (`@Molleyyy`) for commits, branches, pull requests, and validation checks



\## 3. One bug I hit per week (5-9): 

\* \*\*Week 5 (`w5\_conversion` / `w5\_types`):\*\*

&#x20; \* \*\*What I saw:\*\* Validation/test checks failed on my output values or type behavior.

&#x20; \* \*\*Why:\*\* Mixing `int` and `double` values or integer division changed the numbers before they were printed.

&#x20; \* \*\*How I fixed it:\*\* Used `double` where decimals were needed, kept integer math clean, and re-ran my validation check until the output matched.



\* \*\*Week 6 (`w6\_expressions`):\*\*

&#x20; \* \*\*What I saw:\*\* The checker/validation script flagged wrong totals, VAT, or pack counts (`Packs` / `Spare\_kg`).

&#x20; \* \*\*Why:\*\* Operator order, integer division, or not adding up `subtotal` properly with `+=` threw off the results.

&#x20; \* \*\*How I fixed it:\*\* Calculated each cost clearly, built `subtotal` with `+=`, used `/` and `%` on integer seed weights and `PACK\_KG` (`22`), and re-validated.



\* \*\*Week 7 (`w7\_moisture` / `w7\_menu`):\*\*

&#x20; \* \*\*What I saw:\*\* Validation failed on boundary values (like `moisture = 50`) or lowercase letters in the menu program.

&#x20; \* \*\*Why:\*\* Using `<` vs. `<=` on thresholds (`20 / 35 / 50`) shifted edge cases, and `scanf("%c", ...)` picked up extra spaces/newlines or missed lowercase letters.

&#x20; \* \*\*How I fixed it:\*\* Fixed the `<` conditions and range check (`0..100`), added a space in `scanf(" %c", ...)` with `tolower` for menu choices (`U`, `Q`, `D`), and re-tested against validation checks.



\* \*\*Week 8 (`w8\_rainfall` / `w8\_table`):\*\*

&#x20; \* \*\*What I saw:\*\* Submission/validation returned errors on rainfall summary lines or grid rows/sums.

&#x20; \* \*\*Why:\*\* Checking `SENTINEL` (`-5`) or valid range (`0..190`) in the wrong order or using `0`-based indices instead of `1..rows` and `1..cols` broke the expected output.

&#x20; \* \*\*How I fixed it:\*\* Stopped immediately when `SENTINEL` appeared, ignored out-of-range values properly, printed `0.00` when there were no valid days, and used `1`-based loops with `GRID\_K` (`7`) for the grid and sum.



\* \*\*Week 9 (`functions`):\*\*

&#x20; \* \*\*What I saw:\*\* Validation or test runs showed function results not carrying over properly across calls.

&#x20; \* \*\*Why:\*\* A normal local variable resets on every call instead of keeping its value.

&#x20; \* \*\*How I fixed it:\*\* Used `static` for the variable that needed to remember its value between calls and re-checked the output.



\## 4. Two tracing questions: 

\* \*\*q1 (Week 6):\*\*

&#x20; I started with `x = 9`. `x += 4` made `x` equal to `13`. `x \*= 2` made `x` equal to `26`. Then `26 % 3` is `2` (since `3 \* 8 = 24`, with `2` left over), so `x -= x % 3` gave `26 - 2 = 24`. The program prints `24`.

\* \*\*q5 (Week 9):\*\*

&#x20; Inside `f(int x)`, `static int t = 4` starts at `4` only the first time. `f(5)` makes `t` equal to `9`. Next, `f(2)` adds `2` to get `11`. Then `f(4)` adds `4` to get `15`. Adding `9 + 11 + 15` gives `35`.



\## 5. Reflection 

The hardest part was getting past validation errors during submission—small mistakes in formatting, exact labels, boundary numbers, or input handling can cause a check to fail even when the idea feels close. Next time, I will check the exact output format and edge cases before running validation, test small inputs step by step, and verify everything cleanly before submitting my pull request.

