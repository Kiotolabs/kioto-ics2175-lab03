# ICS 2175 Lab 03 report


**Name:** Philip Onyango
**Registration number:** ENB211-0048/2025
**GitHub username:** Philip0nyango
**Fork URL:**https://github.com/Philip0nyango/kioto-ics2175-lab03
**Pull request URL:**https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/29

## 1. Objective and environment

The objective of this lab was to consolidate the C programming skills from Weeks 5 to 9: data types and casting, operators and expressions, selection, loops, and functions. I wrote eight programs using constants calculated from my GitHub username, answered five tracing questions by hand, and submitted everything through GitHub with automatic grading.

I worked on Windows using Code::Blocks with the MinGW GCC compiler(version 25.03) . I used GitHub Desktop to fork, clone, branch, commit and push. Each program was compiled with `gcc -std=c11 -Wall -Wextra` to check for warnings.

## 2. One bug from each week

**Week 5 (types and validation).** My program would not compile at all. The header comment at the top began with `/*` but was never closed with `*/`, so the compiler treated the rest of the file, including `main`, as one comment. I closed the comment. After that, the program still did not follow the specification: it asked for the wrong inputs, printed labels such as `Integer_average` instead of `Average_int`, and printed prompts before results. I rewrote it to read exactly three inputs (`total_kg`, `bag_count`, `crop_code`), validate them first, and print only the labels required.

**Week 6 (operators and expressions).** My cost calculator ran but gave the wrong output. It read four integers, stored labour as an `int` called `labour_days`, and calculated packs from an extra `harvest_kg` value. The specification asks for `seeds_kg`, `fert_bags` and `labour_hours` (a `double`), with `Packs` and `Spare_kg` worked out from `seeds_kg`. I had also named the outputs `Full_packs` and `Remaining_kg`, which did not match the required labels. I corrected the variables, the types and the labels. I checked the result by hand: 100 kg of seed gives 4 packs with 8 kg spare.

**Week 7 (selection).** The tricky part was the boundaries. For moisture exactly equal to a threshold (for example 17), the answer depends on whether the comparison is `<` or `<=`, so a wrong choice would pass normal values but fail at the boundary. I decided to use `<` for each threshold, so moisture 17 is classed as Low, and tested 16, 17 and 18 and the other thresholds the same way. In the menu program, I also made sure that an invalid letter prints only `Error: invalid choice` without waiting for a number.

**Week 8 (loops).** My sentinel is -3, which is also a negative number. If the program checked "is the reading below 0?" before checking for the sentinel, the sentinel would be counted as a skipped invalid reading. I fixed this by putting the sentinel test in the `while` condition so the loop stops before the value is processed. I also guarded the average with `if (days > 0)` so that an input with no valid readings does not divide by zero.

**Week 9 (functions).** While testing, I called `next_ticket()` several times inside a single `printf` and saw the tickets printed in the wrong order (355 before 350). The function was correct: C does not define the order in which function arguments are evaluated. I now call it on separate lines when testing. I also learned that `functions.c` must match `include/functions.h` exactly, so I checked every function name and parameter type against the header instead of using my own guesses.

## 3. Two tracing answers worked by hand

**q1.** The code is `x = 3; x += 5; x *= 2; x -= x % 5;`. Step by step: x = 3 + 5 = 8, then x = 8 * 2 = 16. Then `x % 5` is 16 % 5 = 1, so x = 16 - 1 = 15. The program prints **15**.

**q5.** The function `f` has `static int t = 6;`. A static variable is created once and keeps its value between calls. The first call `f(6)` makes t = 6 + 6 = 12 and returns 12. The second call `f(9)` makes t = 12 + 9 = 21. The third call `f(6)` makes t = 21 + 6 = 27. The program prints 12 + 21 + 27 = **60**. A normal local variable would have restarted at 6 every time, which would give a different answer.

## 4. Links

- Fork: https://github.com/Philip0nyango/kioto-ics2175-lab03
- Pull request: https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/29

## 5. Reflection

This lab showed me that code which compiles is not necessarily correct, because it has to match the specification exactly: inputs, order, labels and boundary cases. Tracing code by hand with a table made operator precedence and static variables much clearer than just guessing. I also learned the Git workflow of forking, branching, committing in stages and reading the automatic check feedback to fix my own mistakes. Next time I will read the specification line by line before writing any code, and test boundary values early.
