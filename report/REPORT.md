# Lab 03 Report: Weeks 5 to 9 Consolidation

Name: Elisha Mwaniki
Reg: ENB211-0024/2025
GitHub:elishamwaniki155-lab

## 1. Objective and environment

The objective of this lab was to revise everything from Weeks 5 to 9 by writing
eight small C programs, answering five tracing questions, and submitting
through GitHub so the work is marked automatically. The programs cover
variables and data types, operators, selection, loops and functions, all using
my own personal constants.

I worked on Windows using Code::Blocks 25.03 with the GCC compiler
(version: [FILL IN: Settings > Compiler, or run gcc --version]). I used GitHub
Desktop for the commits and for pushing my branch.

## 2. One bug from each week

**Week 5 (types and conversion):** [FILL IN with your own bug. See note.]
When I first wrote the programs, I had to remember that scanf needs %lf for a
double while printf only needs %f, and that scanf(" %c") needs a space before
the %c or it picks up the leftover Enter key.

**Week 6 (operators):** Integer division was the main thing to watch. When I
work out Packs as seeds_kg / PACK_KG, both are ints, so the answer drops the
decimals, which is what I want for whole packs. I also learned that % gives the
leftover, which I used for Spare_kg.

**Week 7 (selection):** I made a boundary mistake while working out question 3.
My moisture value is 52, which is exactly my T_ADEQ. At first I thought it
would be "Adequate", but the rule says "Adequate if moisture < T_ADEQ", and 52
is not less than 52. So it falls to "Wet". It taught me that < and <= give
different answers right on the boundary, so I always test T-1, T and T+1.

**Week 8 (loops):** In the rainfall program my sentinel is -3, which is also a
negative number. If I checked "is the value invalid (below 0)?" before checking
for the sentinel, the loop would skip -3 as bad data and never stop. I fixed
this by testing the sentinel inside the while condition first, so the
validation only runs on real values.

**Week 9 (functions):** I got two errors when compiling functions.c. First the
compiler said "functions.h: No such file or directory", because the header is in
the include folder and not next to the .c file. I fixed it by writing the path
as "../include/functions.h". Second, when I pressed build and run, the linker
said "undefined reference to WinMain". This happened because functions.c has no
main function, since the lab's test harness provides its own. I learned to
compile that file only and not run it.

## 3. How I worked out two tracing answers by hand

**Question 1:**
x starts at 8. After x += 8 it is 16. After x *= 2 it is 32. Then x -= x % 5:
32 % 5 is 2 (because 5 goes into 32 six times with 2 left), so x becomes
32 - 2 = 30. Answer: 30.

**Question 4:**
The loop adds every number from 2 to 49 except the multiples of 3, because
continue skips them. The sum of 2 to 49 is 1224 (the sum of 1 to 49 is 1225,
minus the 1). The multiples of 3 from 3 to 48 add up to 3 x (1 + 2 + ... + 16)
= 3 x 136 = 408. So the answer is 1224 - 408 = 816.

## 4. Links

- Fork: https://github.com/elishamwaniki155-lab/kioto-ics2175-lab03
- Pull request: [https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/58]

## 5. Reflection

This lab showed me that most of my mistakes were on the edges: the boundary of a
threshold, the order of two checks, or one small thing like a file path. I also
learned the Git workflow properly. I committed my work in steps, pushed it to a
branch, and watched the GitHub check turn green after each push. Next time I
will test the boundary values before I commit, not after.
