# ICS 2175 Lab 03

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
## 4. Two tracing questions: how I worked out the answer by hand
## 3. One bug I hit per week (5-9): what I saw, why, how I f
## 5. Reflection (what was hard, what I would do differently)
# Laboratory 03 Report — ICS 2175 (Weeks 5–9 Consolidation)

- **Name:** <JOAN NYOKABI MURUNGI>
- **Registration Number:** <ENB211-0014/2025>
- **GitHub Username:** <Jmurungi>
- **Fork URL:** <YOUR FORK URL>
- **Pull Request URL:** <YOUR PULL REQUEST URL>

## 1. Objective
This laboratory practical was aimed at understanding concepts such as variables, data types,explicit casing,precedence,selection ,sentinel and nested loops,modular functions, static local variables and recursion while testing against personal constants given. understanding github workflow
## 2. Environment
**Operating system:** Windows
**IDE** Code::Blocks
**Complier** GCC




## 2. Bugs Encountered and Fixed (Weeks 5–9)

### Week 5 (`w5_types.c`)
-  Reading `crop_code` after integer inputs risked reading stray whitespace or a newline, and integer division risked truncating `Average_real`.
-  A newline remains in `stdin` after reading an integer, and dividing two `int` values yields an `int` before assignment.
-  I Used a leading space in `scanf(" %c", &crop_code)` to skip leftover whitespace, cast `(double)total_kg / bag_count` for `Average_real`, guarded `total_kg < 0` and `bag_count <= 0` with `Error: invalid input`, and used `(total_kg + BAG_KG - 1) / BAG_KG` (with a `0` check for `total_kg == 0`) to round `Bags_needed` up cleanly.

### Week 6 (`w6_expressions.c`)
- The draft code lacked `#include <stdio.h>` and constant definitions, did not read inputs, referenced undeclared variables (`Seed_cost`, `Fert_cost`, `Labour_cost`, `Subtotal`, `VAT`), omitted format specifiers and `\n` in several `printf` calls, used `Fertiliser cost` instead of `Fert_cost`, and did not build `Subtotal` with `+=`.
- The starter/draft snippet only had partial `printf` lines and declarations without input handling, variable definitions, or compound accumulation.
- I Added `#include <stdio.h>`, defined the required constants (`SEED_PRICE`, `FERT_PRICE`, `LABOUR_RATE`, `PACK_KG`), read inputs with `scanf`, declared typed cost/subtotal/VAT/total variables, accumulated `subtotal` using `+=`, fixed format specifiers (`%.2f`, `%d`) and `\n` endings, and aligned the output labels.

### Week 7 (`w7_moisture.c` and `w7_menu.c`)
- In `w7_moisture.c`, out-of-range moisture values (`< 0` or `> 100`) needed to print `Error: out of range` and nothing else, followed by classification (`Dry`, `Low`, `Adequate`, `Wet`) and `Irrigate: Yes/No`; in `w7_menu.c`, both uppercase and lowercase menu letters needed to work with `Result: <value, 2 decimals>` or `Error: invalid choice`.
- Selection tasks fail on boundary values or case mismatches when range checks, threshold ordering, or case handling are incomplete.
- I Validated `0..100` before classifying, ordered the `if / else-if` checks with `<` against `T_DRY`, `T_LOW`, and `T_ADEQ`, combined `moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN)` for irrigation, and normalized menu input with `toupper((unsigned char)choice)` in `w7_menu.c`.

### Week 8 (`w8_rainfall.c` and `w8_table.c`)
- In `w8_rainfall.c`, values had to be read until `SENTINEL`, skipping values outside `0..CAP_MM` while handling zero valid days (`0.00` for Total/Average/Max); in `w8_table.c`, `rows` and `cols` had to be `1..9` (else `Error: invalid size`) with cells `r * c + GRID_K` and a final `Sum:`.
- Negative sentinels can be misclassified as out-of-range skipped values if checked in the wrong order, and zero valid days can cause division by zero or uninitialized maximums.
- I Checked `if (val == SENTINEL) break;` before the `0.0 <= val <= CAP_MM` filter, guarded `Average` and `Max` when `valid_days == 0` so they output `0.00`, and used nested `1..rows` / `1..cols` loops in `w8_table.c` to print each `Row <r>:` line and accumulate `Sum:`.

### Week 9 (`functions.c`)
- Starter functions were stubs returning `0.0`/`0` or doing nothing, and defining constants directly vs. guarding with `#ifndef` / `#endif` needed clarification.
-  The starter file leaves implementations as `TODO`s, `next_ticket()` must preserve state across calls using a `static` local variable, and `factorial()` requires recursion and handling negative inputs (`-1L`).
- I Implemented `plot_area`, `tank_volume` (`* 1000.0` for litres), `average3`, `clamp_pct` (`0..100`), recursive `factorial` (`-1L` for `n < 0`, `1L` for `n <= 1`, `(long)n * factorial(n - 1)` otherwise), `next_ticket` with a `static` state/flag using `TICKET_START` and `TICKET_STEP`, `season_fee` using `FEE_BASE` and `FEE_HA`, and `print_stars`. Where constants are already known and not defined in `functions.h` or compiler flags, plain `#define` statements can be used instead of `#ifndef` / `#endif` guards.

---

## 3. Manual Tracing Walkthrough (Two Examples)
For int x = 8 , x+=5 which is 13 x*2 is 13*2 which is 26, x-=x%6 26-2= 24
r=5+6*12%3-33/6, solving for 6*12, 5+72%3-33/6,solving for 72%3 =0,and solving for 33/6=5 so 5+0-5=0.



1. **Operator Precedence & Integer Arithmetic (`q1`):** Evaluated parentheses first, then `*`, `/`, and `%` left-to-right (with integer truncation), followed by `+` and `-` left-to-right.
2. **Stateful `static` Local Variable (`q5`):** Tracked the `static` variable call-by-call in a table showing that it is initialized once and retains its updated value across subsequent calls, unlike automatic local variables.

---

## 4. Reflection
Working through each exercise and checking against the exact output labels, input order, boundary conditions, and required C constructs helped catch compilation errors, type/truncation bugs, and edge cases early before running the automated GitHub Actions checks.
