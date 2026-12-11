# ICS 2175 Lab 03 report

**Name: MURIUKI RISPER MUKAMI 
**Reg Number: ENB211-0011/2025  
**GitHub: mukamimuriuki-ui
**Fork URL:** https://github.com/mukamimuriuki-ui/kioto-ics2175-lab03
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/____

## 1. Objective
The objective of this laboratory was to consolidate the Week 5 to Week 9 material:
variables and data types, operators and expressions, selection, repetition and functions. I implemented eight C programs using personal constants derived from my
GitHub username, tested them with normal, boundary and invalid inputs, and submitted them through a Git branch and pull request that is checked automatically.

## 2. Environment (Windows, Code::Blocks, GCC versions)
- **Operating system:** Windows 11
- **Editor:** Visual Studio Code, used for editing files and reading the project structure
- **IDE used to compile and run:** Code::Blocks 25.03
- **Compiler:** GCC 14.2.0 (MinGW-W64 x86_64-ucrt-posix-seh)
- **Compiler options:** `-std=c11 -Wall -Wextra`; every program built with 0 errors and 0 warnings
- **Version control:** Git and GitHub Desktop, working on the branch `student/ENB211-0011/2025/lab03`
- **Hardware:** HP EliteBook 845 G7 Notebook PC (AMD Ryzen 5 PRO 4650U, 16 GB RAM)

VS Code could not find `gcc` on my system, so I compiled and tested every program in Code::Blocks, which has its own MinGW compiler.

## 3. One bug I hit per week
- **Week 5:** The grader checks the header lines, but my first header still had the template's angle brackets around my name and registration number. I removed them so that the lines read exactly `Name:` and `Reg:` followed by the plain values.
Reading doubles also requires `%lf` in `scanf`, not `%f`. 
- **Week 6:** Dividing two integers discards the decimal part.For `seeds_kg / PACK_KG` this is exactly what is needed for whole packs, with `%` giving the spare kilograms, but for averages I had to cast to `double` before dividing.
- **Week 7:** Boundary values decide the class. With T_ADEQ = 51, a moisture of 51 is not less than 51, so it is Wet rather than Adequate. I checked every threshold at T-1, T and T+1.
- **Week 8:** The sentinel -8 is also below zero, so if the program tested for invalid values first, it would count the sentinel as skipped. I placed the sentinel test in the loop condition so that it is checked first.
- **Week 9:** A `static` local variable keeps its value between calls. In `next_ticket`, the variable is initialised only once, so the calls return 760, 770 and 780 in turn.

## 4. Tracing questions worked out by hand
**q4:** The loop runs for i = 4, 8, 12, ..., 44, which is 11 values, because 48 is
not less than 47. Their sum is 4 x (1 + 2 + ... + 11) = 264. The values 20 and 40 are multiples of 5, so `continue` skips them. The result is 264 - 20 - 40 = 204.

**q5:** `static int t = 6` is initialised only once.f(6) makes t = 12, f(5) makes t = 17 and f(1) makes t = 18.The printed value is 12 + 17 + 18 = 47.

## 5. Reflection
The most difficult parts were the boundary conditions and understanding how a static variable behaves across calls. Testing at the edges of each threshold showed me mistakes I would otherwise have missed. Next time I would install and
check the compiler first and test each program straight after writing it, instead of testing everything at the end.