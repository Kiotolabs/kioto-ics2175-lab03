# ICS 2175 Lab 03 Report

**Name / Reg / GitHub:** BENEDICT MBATI / ENB/211/0056/2025 / nyamanyabenedict-cyber  
**Fork URL:** https://github.com/nyamanyabenedict-cyber/kioto-ics2175-lab03  
**Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/70 

## 1. Objective
The objective of Lab 03 (Weeks 5–9) was to build foundational C programming skills across core structured programming concepts using personalized task parameters (`MY_TASKS.md`). Specifically, the lab covered:
- **Week 5 (Types & Conversions):** Declaring typed constants, validating `scanf` return values, applying explicit `(double)` casts to avoid integer division truncation, and performing ceiling division and ASCII character arithmetic.
- **Week 6 (Expressions & Operators):** Evaluating operator precedence, applying compound assignment operators (`+=`), and computing agricultural input costs, 16% VAT, and packaging remainders.
- **Week 7 (Selection & Control Flow):** Implementing multi-branch `if / else if / else` logic for soil moisture irrigation thresholds and `switch` statements with case-insensitive character normalization (`toupper`) for unit conversions.
- **Week 8 (Iteration & Sentinels):** Writing sentinel-controlled `while` loops to filter out-of-range rainfall readings, track running totals/maximums, and safely guard against division by zero, alongside nested loops for 2D grid generation.
- **Week 9 (Functions, Scope & Recursion):** Implementing modular functions against a shared header (`functions.h`), using `static` local variables to preserve state across calls, and writing recursive base/inductive cases.

## 2. Environment (Windows, Code::Blocks, GCC versions)
- **Operating System:** Windows 10
- **IDE:** Code::Blocks 25.03
- **Compiler:** GNU GCC Compiler

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
1. **Week 5 (`w5_types`)**
  - **What I saw:** When reading `crop_code` after `bag_count`, `crop_code` captured ASCII `10` (newline) instead of the letter entered on the third line.
  - **Why:** `scanf("%d %d%c", ...)` reads the newline character left in the input buffer after the second integer rather than skipping whitespace.
  - **How I fixed it:** Added a leading space before `%c` (`scanf("%d %d %c", &total_kg, &bag_count, &crop_code)`) so `scanf` discards leading whitespace and newlines before reading the character.

2. **Week 6 (`w6_expressions`)**
  - **What I saw:** Using integer constants for `SEED_PRICE` (`64`) and `FERT_PRICE` (`1800`) initially risked integer truncation before formatting.
  - **Why:** Multiplying two `int` operands performs integer arithmetic unless at least one operand is a floating-point type (`double`).
  - **How I fixed it:** Declared the price constants as `const double` (`64.0`, `1800.0`, `43.5`) so all cost and VAT (`0.16`) calculations evaluate in `double` precision.

3. **Week 7 (`w7_menu`)**
  - **What I saw:** Entering lowercase menu letters (`y`, `k`, or `n`) printed `"Error: invalid choice"` instead of converting the value.
  - **Why:** Matching only uppercase character literals (`'Y'`, `'K'`, `'N'`) ignores lowercase letters, which have different ASCII codes.
  - **How I fixed it:** Included `<ctype.h>` and wrapped the input character in `toupper((unsigned char)choice)` inside the `switch` statement so both upper- and lowercase inputs match.

4. **Week 8 (`w8_rainfall`)**
  - **What I saw:** When entering `-5` (`SENTINEL`) immediately as the first input with no valid rainfall days, `Average` printed `-nan(ind)` instead of `0.00`.
  - **Why:** `valid_days` was `0`, causing `total / valid_days` to perform `0.0 / 0` floating-point division by zero.
  - **How I fixed it:** Added a ternary guard `(valid_days > 0) ? (total / valid_days) : 0.0` so `Average` defaults to `0.00` when there are no valid readings.

5. **Week 9 (`functions`)**
  - **What I saw:** `next_ticket()` returned `730` on every call instead of advancing by `TICKET_STEP` (`9`).
  - **Why:** Without `static`, a local variable resets to `730` on every function call instead of retaining its updated state.
  - **How I fixed it:** Declared `static int current = 730;` (with `TICKET_START = 730` and `TICKET_STEP = 9`) so the ticket number persists and increments across calls.

## 4. Two tracing questions: how I worked out the answer by hand
*(Full hand traces for `q1`–`q5` from `answers.json` are documented below.)*

1. **q1 (Week 6 — Compound assignment and modulo) -> Result: `12`**
  - **Code:**
     ```c
     int x = 3;
     x += 4;
     x *= 2;
     x -= x % 3;
     printf("%d", x);
     ```
  - **Hand trace:**
    - Start with `x = 3`.
    - `x += 4` adds `4` to `3`, giving `x = 7`.
    - `x *= 2` multiplies `7` by `2`, giving `x = 14`.
    - `x % 3` computes `14 mod 3 = 2`, and `x -= 2` sets `x = 14 - 2 = 12`.
    - `printf("%d", x)` prints `12`.

2. **q2 (Week 6 — Integer arithmetic and operator precedence) -> Result: `4`**
  - **Code:**
     ```c
     int r = 9 + 7 * 5 % 5 - 21 / 4;
     printf("%d", r);
     ```
  - **Hand trace:**
    - Multiplication, modulo, and integer division have higher precedence than addition and subtraction, and evaluate left to right.
    - `7 * 5` = `35`.
    - `35 % 5` = `0` (`35` divides evenly by `5`).
    - `21 / 4` = `5` (integer division truncates the fractional remainder).
    - Substitute back: `9 + 0 - 5` = `4`.
    - `printf("%d", r)` prints `4`.

3. **q3 (Week 7 — Moisture classification threshold) -> Result: `Adequate`**
  - **Input & rule:** `moisture = 57`, checked against your `w7_moisture` thresholds (`T_DRY = 24`, `T_LOW = 40`, `T_ADEQ = 58`).
  - **Hand trace:**
    - `57` is not `< 24` (`Dry`) and not `< 40` (`Low`).
    - Because `57 < 58` (`T_ADEQ`), the class is `Adequate`.
    - The word following `Class: ` is `Adequate`.

4. **q4 (Week 8 — Loop with `continue` and accumulator) -> Result: `212`**
  - **Code:**
     ```c
     int s = 0;
     for (int i = 2; i < 33; i += 2) {
         if (i % 5 == 0) continue;
         s += i;
     }
     printf("%d", s);
     ```
  - **Hand trace:**
    - Initialize `s = 0`. `i` takes even values from `2` up to `32` (`2, 4, 6, ..., 32`), whose sum is `272`.
    - Whenever `i` is divisible by `5` (`10, 20, 30`, summing to `60`), `continue` skips adding `i` to `s`.
    - Subtracting `60` from `272` leaves `s = 212`.
    - `printf("%d", s)` prints `212`.

5. **q5 (Week 9 — Function with `static` local variable) -> Result: `35`**
  - **Code:**
     ```c
     int f(int x) { static int t = 5; t += x; return t; }
     ...
     int r1 = f(5);
     int r2 = f(1);
     int r3 = f(3);
     printf("%d", r1 + r2 + r3);
     ```
  - **Hand trace:**
    - Because `t` is declared `static`, it is initialized once to `5` and keeps its updated value across calls to `f`.
    - First call `r1 = f(5)`: `t` becomes `5 + 5 = 10`, so `r1 = 10`.
    - Second call `r2 = f(1)`: `t` becomes `10 + 1 = 11`, so `r2 = 11`.
    - Third call `r3 = f(3)`: `t` becomes `11 + 3 = 14`, so `r3 = 14`.
    - `r1 + r2 + r3` = `10 + 11 + 14 = 35`, which `printf` prints.

## 5. Reflection (what was hard, what I would do differently)
- **What was hard:** Managing input buffer behavior in C (`scanf` leaving trailing newlines before `%c`), remembering edge cases like zero valid inputs in sentinel loops or `n = 0` in recursion, and making sure output labels and decimal places matched the test harness character-for-character were the hardest parts. Separating library functions in `functions.c` without a `main()` function while linking against `include/functions.h` also required careful attention to header declarations and scope.
- **What I would do differently:** Next time, I would test edge cases (boundary values, negative numbers, lowercase letters, and immediate sentinel values) on every file right after writing it, and compile with strict warning flags (`gcc -Wall -Wextra -Werror`) from the start to catch type mismatches, duplicate headers, and uninitialized variables early.
