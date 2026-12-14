# ICS 2175 Lab 03 report
**Name / Reg / GitHub:** Hagreaves Odhiambo / ENB/211/0061/25 / hagreaves-odhiambo
**Fork URL:** https://github.com/hagreaves-odhiambo/kioto-ics2175-lab03
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/65

## 1. Objective
The objective of this lab was to consolidate core C programming concepts from Weeks 5 through 9—covering variables, data types, explicit casting, operator precedence, `if / else-if` and `switch` selection structures, sentinel-controlled and nested loops, modular functions, recursion, and `static` local variables—by implementing eight agricultural-themed C programs, answering five code-tracing questions, and following a structured Git branch and Pull Request workflow.

## 2. Environment (Windows, Code::Blocks, GCC versions)
* **Operating System:** Windows 11 (Lenovo ThinkPad X280)
* **IDE:** Code::Blocks 20.03
* **Compiler:** MinGW-w64 GCC (`gcc -std=c11 -Wall -Wextra`)
* **Version Control:** GitHub Desktop & GitHub Actions

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it

* **Week 5 (`w5_conversion.c` & `w5_types.c`):**
  * **What I saw:** In `w5_conversion.c`, entering `45` output `0.000000` for every field; in `w5_types.c`, `Average_real` truncated to `0.000000` for `200 / 300`, and negative `total_kg` inputs bypassed validation.
  * **Why:** I had declared `mm` as an `int` while reading it with `%lf`, used `%2f` instead of `%.2f`, performed integer division `total_kg / bag_count` before casting to `double`, and accidentally typed a comma (`total_kg , 0`) instead of `<` in the validation check.
  * **How I fixed it:** I changed `mm` to `double`, added the decimal precision dot (`%.2f`), cast `(double)total_kg / bag_count` before dividing, and replaced the comma with `total_kg < 0`.

* **Week 6 (`w6_expressions.c`):**
  * **What I saw:** The program stalled waiting for a fourth input after entering three numbers, and `Labour_cost` printed `0.00`.
  * **Why:** My `scanf` format string had a trailing space (`"%d %d %f "`) that forced it to wait for extra non-whitespace input, and used `%f` instead of `%lf` for a `double` variable. Additionally, I initially separated input checks with commas instead of logical `||`.
  * **How I fixed it:** I removed the trailing space, changed `%f` to `%lf`, and replaced the commas in the validation `if` statement with `||`.

* **Week 7 (`w7_moisture.c`):**
  * **What I saw:** The `Irrigate` output triggered incorrectly when moisture was `Low` even if the temperature was below `TEMP_MIN` (`34`), and the compiler flagged an assignment-in-condition warning.
  * **Why:** I used a single `=` (`moisture = 1`) instead of `==` inside the `if` condition, and grouped `Dry` and `Low` under the same flag instead of keeping `Dry` unconditional.
  * **How I fixed it:** I replaced the helper flag with the direct compound expression `moisture_percent < T_DRY || (moisture_percent < T_LOW && temprature_in_C >= TEMP_MIN)`.

* **Week 8 (`w8_table.c`):**
  * **What I saw:** The autograder's code-quality check flagged single-letter loop variables in `w8_table.c`.
  * **Why:** I named the nested loop counters `r` and `c`, whereas the style checker only permits `i`, `j`, `k`, and `n` as single-letter names.
  * **How I fixed it:** I renamed `r` to `row` and `c` to `col` across the nested loops.

* **Week 9 (`functions.c`):**
  * **What I saw:** When building the function library, I initially had to determine whether `next_ticket()` should increment `TICKET_START` (`290`) before or after returning on the first call, and whether `print_stars()` needed a trailing newline.
  * **Why:** Unlike the standalone programs in Weeks 5–8, `functions.c` is called directly by an external test harness without `main()` or `scanf()`.
  * **How I fixed it:** I verified the exact contracts in `include/functions.h`, stored `static int current = 290;` to return the current value before adding `TICKET_STEP` (`13`), and added `putchar('\n')` at the end of `print_stars()`.

## 4. Two tracing questions: how I worked out the answer by hand

* **Question 2 (Operator Precedence & Integer Division):**
  * **Expression:** `15 + 6 * 11 % 6 - 58 / 5`
  * **Hand trace:** Following C precedence rules, `*`, `/`, and `%` execute from left to right before `+` and `-`. First, `6 * 11 = 66`. Next, `66 % 6 = 0` (exact multiple of 6). Third, `58 / 5 = 11` because both operands are `int` and C truncates the decimal remainder (`0.6`). Finally, evaluating left to right gives `15 + 0 - 11 = 4`.

* **Question 5 (`static` Local Variable Persistence):**
  * **Code:** `int f(int x) { static int t = 4; t += x; return t; }` called sequentially with `f(8)`, `f(6)`, and `f(1)`.
  * **Hand trace:** Because `t` is declared `static`, it is initialized to `4` only once and preserves its state across calls. On `r1 = f(8)`, `t` updates to `4 + 8 = 12` and returns `12`. On `r2 = f(6)`, `t` starts at `12`, becomes `12 + 6 = 18`, and returns `18`. On `r3 = f(1)`, `t` starts at `18`, becomes `18 + 1 = 19`, and returns `19`. Summing `r1 + r2 + r3` gives `12 + 18 + 19 = 49`.

## 5. Reflection (what was hard, what I would do differently)
Coming from Python, the hardest adjustment in C was managing strict static typing, `scanf` format specifiers (`%lf` vs `%f` and leading spaces before `%c`), and exact `printf` output contracts without prompt strings. I also learned how strict automated checks are regarding repository structure, branch naming, and compiler warnings. Next time, I will enable `-Wall -Wextra` in Code::Blocks from the very beginning, verify `student.json` and branch naming conventions before making my first commit, and push smaller incremental commits early so GitHub Actions catches formatting issues right away.
