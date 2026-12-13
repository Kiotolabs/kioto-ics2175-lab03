# ICS 2175 Lab 03 report

**Name / Reg / GitHub:** MWANIKI JONATHAN MARITAWA / ENB211-0031/2025 / maritawamwaniki-glitch
**Fork URL:** https://github.com/maritawamwaniki-glitch/kioto-ics2175-lab03
**Pull request URL:** [https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/23]

## 1. Objective
Complete and verify the C lab exercises and shared library functions for ICS 2175 Lab 03 across Weeks 5–9 using my configured project constants, answer the code tracing questions in `answers.json`, update `student.json`, and submit the work on `student/enb211-0031/2025/lab03` via a Pull Request with clean compilation under strict warnings.

## 2. Environment (Windows, Code::Blocks, GCC versions)
* **OS:** Windows (HP laptop, CR+LF line endings)
* **IDE / Editor:** Code::Blocks and VS Code
* **Compiler & Flags:** MinGW / GCC (`gcc -std=c11 -Wall -Wextra`) — check `gcc --version` in your terminal/build log to insert the exact installed version number
* **Workspace:** `D:\ABE\Kioto\kioto-ics2175-lab03-main\kioto-ics2175-lab03`

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
* **Week 5 (`w5_conversion` / `w5_types`):**
  * *What I saw:* Integer truncation or unexpected output when mixing integers and floating-point values (`PLOT_HA = 3.3`, `BAG_KG = 60`, `SEED_PRICE = 55`).
  * *Why:* C evaluates expressions using operand types and integer division when both sides are integers, dropping fractional parts.
  * *How I fixed it:* Used `double` types and explicit floating-point literals where fractional precision was needed while keeping integer constants where required.
* **Week 6 (`w6_expressions`):**
  * *What I saw:* Results differing from mental math when combining compound assignment (`+=`, `*=`, `-=`), `%`, `/` (`FERT_PRICE = 1200`, `LABOUR_RATE = 55.0`, `PACK_KG = 24`), and operator precedence.
  * *Why:* Precedence and associativity evaluate multiplicative/`%`/`/` operations before addition/subtraction and apply updates left-to-right.
  * *How I fixed it:* Broke expressions down step by step and verified parentheses and types so the C code matched the intended formula.
* **Week 7 (`w7_moisture` / `w7_menu`):**
  * *What I saw:* Moisture classification or menu selection (`T_DRY = 22`, `T_LOW = 34`, `T_ADEQ = 51`, `TEMP_MIN = 34`, menu options `N`/`H`/`K`) hitting an unintended branch near a boundary.
  * *Why:* Overlapping or off-by-one relational operators (`<` vs. `<=`) and `if / else if` ordering shifted boundary values like `moisture = 50`.
  * *How I fixed it:* Ordered threshold checks cleanly from lowest to highest boundary and verified exact comparison operators and output labels.
* **Week 8 (`w8_rainfall` / `w8_table`):**
  * *What I saw:* Loop stopping early/late or including sentinel/excluded values (`SENTINEL = -9`, `CAP_MM = 180`, `WET_MM = 7`, `GRID_K = 2`).
  * *Why:* Loop termination conditions, `continue` placement, or sentinel checks ran before or after updating accumulators.
  * *How I fixed it:* Traced loop start, condition, increment, and `continue` paths on boundary cases and verified totals against hand calculations.
* **Week 9 (`functions.c` / `TICKET_START = 350`, `TICKET_STEP = 13`, `FEE_BASE = 1100`, `FEE_HA = 150`):**
  * *What I saw:* Standalone build in Code::Blocks reported `undefined reference to 'WinMain'`, and function state/return values needed careful checking.
  * *Why:* `functions.c` is a library module without `main()` because the grading test harness supplies `main()` and links against `functions.c`.
  * *How I fixed it:* Confirmed `gcc -std=c11 -Wall -Wextra` compiled with zero warnings, kept `include/functions.h` untouched, and relied on the test harness for the entry point.

## 4. Two tracing questions: how I worked out the answer by hand
* **Question 1 (`q1` — Week 6 compound assignment & modulo, answer `"16"`):**
  * Started with `x = 7`.
  * `x += 2;` updated `x` to `9`.
  * `x *= 2;` updated `x` to `18`.
  * Computed `x % 4` (`18 % 4 = 2`), then `x -= 2;` gave `18 - 2 = 16`, so `printf("%d", x);` prints `16`.
* **Question 5 (`q5` — Week 9 `static` local variable across calls, answer `"29"`):**
  * Inside `int f(int x)`, `static int t = 2;` is initialized once and retains its value across function calls.
  * `r1 = f(3);` adds `3` to `t` (`2 + 3 = 5`), returning `5`.
  * `r2 = f(5);` adds `5` to `t` (`5 + 5 = 10`), returning `10`.
  * `r3 = f(4);` adds `4` to `t` (`10 + 4 = 14`), returning `14`.
  * `printf("%d", r1 + r2 + r3);` prints `5 + 10 + 14 = 29`.

## 5. Reflection (what was hard, what I would do differently)
* **What was hard:** Keeping track of subtle C rules—such as integer division vs. `double` math, `static` state persisting across calls, threshold boundaries (`22 / 34 / 51`), and why `functions.c` triggers a `WinMain` linker message when built standalone without a `main()`—took careful checking. 
* **What I would do differently:** I would trace loops, state variables, and boundary conditions on paper before writing code, run `gcc -std=c11 -Wall -Wextra` early and often, and keep scratch test files separate from the repository so commits stay clean.