# Laboratory 03 Report — Weeks 5–9 Consolidation Tutorial

- **Student Name:** Joseph Kimani
- **Registration Number:** ENB211-0023/2025
- **Course:** ICS 2175 — BsC ABE
- **GitHub Username:** `KIMKIMANI78`
- **Fork URL:** https://github.com/KIMKIMANI78/kioto-ics2175-lab03
- **Pull Request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/1

---

## 1. Objective and Development Environment

The objective of Laboratory 03 was to consolidate core C programming skills from Weeks 5–9—variables and type conversion, operator precedence and expressions, conditional selection (`if`/`else if`/`switch`), sentinel and nested loops, and modular/recursive functions—while practising version control and automated testing through GitHub Pull Requests.

- **Operating System:** Windows
- **IDE:** Code::Blocks IDE
- **Compiler & Flags:** GCC (MinGW) compiled with `gcc -std=c11 -Wall -Wextra`
- **Version Control:** GitHub Desktop and GitHub Actions CI

---

## 2. Bugs Encountered and Fixed (Weeks 5–9)

### Week 5 (`src/w5_types.c`) — Integer Division Truncation & Ceiling Division
- **What I saw:** Computing the average weight using `total_kg / count` dropped the decimal remainder (e.g., `1000 / 7` printed `142.00` instead of `142.86`), and `total_kg / BAG_KG` undercounted bags whenever there was a partial bag left over.
- **Why it happened:** Dividing two `int` operands in C performs integer division before assignment to a `double`, truncating the fractional part.
- **How I fixed it:** I explicitly cast the numerator with `(double)total_kg / count` for `Real_avg` and used integer ceiling division `(total_kg + BAG_KG - 1) / BAG_KG` so any leftover kilograms round up to an additional bag.

### Week 6 (`src/w6_expressions.c`) — Integer Overflow / Truncation in Cost Subtotals
- **What I saw:** Multiplying integer quantities by constant rates without casting risked integer intermediate arithmetic before accumulating into `Subtotal`.
- **Why it happened:** Mixed-type expressions evaluate integer sub-expressions as `int` unless at least one operand is promoted to `double`.
- **How I fixed it:** I cast `(double)seed_kg * SEED_PRICE` and `(double)fert_bags * FERT_PRICE`, then accumulated each component into `subtotal` using `+=` before calculating the 16% VAT.

### Week 7 (`src/w7_moisture.c` & `src/w7_menu.c`) — Boundary Condition & `scanf` Whitespace Trap
- **What I saw:** A moisture reading of `53` initially fell into `"Wet"` instead of `"Adequate"`, and reading a character choice in `w7_menu.c` occasionally read a leftover newline instead of the menu letter.
- **Why it happened:** Using strict `< T_ADEQ` instead of `<= T_ADEQ` misclassified the upper boundary (`53`), and `%c` in `scanf` does not automatically skip leading whitespace.
- **How I fixed it:** I changed the condition to `moisture <= T_ADEQ` to include the boundary value and added a leading space in `scanf(" %c %lf", &choice, &value)` to consume leftover whitespace.

### Week 8 (`src/w8_rainfall.c`) — Division by Zero When No Valid Days Are Entered
- **What I saw:** Entering the sentinel (`-7`) immediately or entering only out-of-range readings caused `total / days` to produce `NaN` (`-nan(ind)`).
- **Why it happened:** When all readings are skipped or the sentinel arrives first, `days` remains `0`, causing a zero-division error.
- **How I fixed it:** I guarded the output with `if (days > 0)` so `Average` and `Max` print `0.00` safely when no valid days are recorded.

### Week 9 (`src/functions.c`) — Header Include Path & Function Prototype Matching
- **What I saw:** Compiling `src/functions.c` directly in Code::Blocks initially failed with `functions.h: No such file or directory` and failed linking when `Build and Run (F9)` was pressed.
- **Why it happened:** `functions.h` resides in `../include/` rather than `src/`, and `functions.c` is a library module with no `main()` entry point.
- **How I fixed it:** I referenced `#include "../include/functions.h"` (or `-Iinclude`), verified every signature against `include/functions.h`, and used **Compile current file (`Ctrl + Shift + F9`)** alongside a temporary scratch test driver.

---

## 3. Hand-Traced Questions

### Trace 1 — Operator Precedence (Week 6 Example)
Evaluating `int r = 4 + 6 * 3 % 5 - 8 / 3;`:
1. `*` and `%` have higher precedence than `+` and `-`, and evaluate left-to-right: `6 * 3 = 18`, then `18 % 5 = 3`.
2. `/` shares the same precedence level and performs integer division: `8 / 3 = 2`.
3. `+` and `-` evaluate left-to-right: `4 + 3 - 2 = 5`.
4. **Final value:** `r = 5`.

### Trace 2 — `static` Local Variable Persistence (Week 9 `next_ticket`)
Tracing three consecutive calls to `next_ticket()` with `TICKET_START = 230` and `TICKET_STEP = 12`:
1. **Call 1:** `static int current = 230;` initializes once. `issued` stores `230`, `current` updates to `230 + 12 = 242`, and returns **`230`**.
2. **Call 2:** `current` retains its value (`242`). `issued` stores `242`, `current` updates to `242 + 12 = 254`, and returns **`242`**.
3. **Call 3:** `current` retains `254`. `issued` stores `254`, `current` updates to `254 + 12 = 266`, and returns **`254`**.

---

## 4. Reflection

Working through Lab 03 reinforced how small details—such as integer division, boundary comparisons (`<` vs `<=`), and unguarded divisions—cause subtle failures that only show up during boundary testing. Using GitHub Actions to run automated tests against personal constants made debugging systematic: each failed check isolated the exact input and mismatch so I could reproduce it locally in Code::Blocks, fix the logic, and verify the fix with a clean comm
