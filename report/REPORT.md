# ICS 2175 Lab 03 report

**Name / Reg / GitHub:** Abram Karuki / ENB211-0012/20245 / abramwakahiu
**Fork URL:** https://github.com/abramwakahiu/kioto-ics2175-lab03
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pulls

## 1. Objective
The objective of Laboratory 03 was to consolidate Weeks 5–9 of C programming—covering variables, constants, type casting, operators and precedence, selection (`if`/`else if` and `switch`), repetition (sentinel loops and nested loops), and modular functions with `static` scope and recursion—while using personal constants and automated GitHub Actions feedback.

## 2. Environment (Windows, Code::Blocks, GCC versions)
Developed and verified using C11 (`-std=c11 -Wall -Wextra`) targeting Code::Blocks / GCC on Windows and Linux.

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
- **Week 5 (`w5_types.c`):** When reading `crop_code` with `scanf("%c", &crop_code)` after reading integers, `scanf` captured the leftover newline `'\n'` instead of the character, producing `Ascii: 10`. Fixed by adding a leading space (`scanf(" %c", &crop_code)`) to skip whitespace.
- **Week 6 (`w6_expressions.c`):** Multiplying `int` quantities by integer prices could overflow or lose clarity when mixing with `double` rates. Fixed by casting to `double` and accumulating `subtotal` with `+=` while keeping `/` and `%` on integer `seeds_kg` and `PACK_KG`.
- **Week 7 (`w7_moisture.c`):** Initially forgot to put parentheses around the compound `Irrigate` condition (`moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN)`), and needed to ensure `Error: out of range` prints nothing else when moisture is outside `0..100`.
- **Week 8 (`w8_rainfall.c`):** Dividing `total / days` when all readings before the sentinel were invalid (`days == 0`) would cause division by zero (`NaN`). Fixed by guarding with `(days > 0) ? (total / days) : 0.0`.
- **Week 9 (`functions.c`):** Initializing a `static int` local inside `next_ticket()` with a `const int` variable fails in C11 because `const` variables are not compile-time constant expressions. Fixed by defining `TICKET_START` and `TICKET_STEP` as `#define` preprocessor constants.

## 4. Two tracing questions: how I worked out the answer by hand
- **q2 (`int r = 10 + 9 * 4 % 5 - 38 / 3;`):**
  Using standard C precedence (`*`, `/`, `%` left-to-right before `+`, `-`):
  1. `9 * 4 = 36`
  2. `36 % 5 = 1`
  3. `38 / 3 = 12` (integer division truncates)
  4. `10 + 1 - 12 = -1`
- **q4 (`for (int i = 2; i < 43; i += 4)` skipping `i % 3 == 0`):**
  Stepping `i` by 4 from 2 while `i < 43`: `2, 6, 10, 14, 18, 22, 26, 30, 34, 38, 42`.
  Multiples of 3 (`6, 18, 30, 42`) hit `continue` and are skipped.
  Summing the remaining values: `2 + 10 + 14 + 22 + 26 + 34 + 38 = 146`.

## 5. Reflection (what was hard, what I would do differently)
Testing boundary values (such as `0` rainfall, `moisture` at `T_DRY - 1`, `T_DRY`, `T_LOW`, `T_ADEQ`, and `0` valid days in `w8_rainfall.c`) caught edge cases early. Next time I would write small input test cases for every boundary before running the full suite.
