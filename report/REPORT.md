#
**Name / Reg / GitHub:**
**Fork URL:**
**Pull requestICS 2175 Lab 03 report
 URL:**

## 1.Name / Reg / GitHub: BENEDICT MBATI / ENB/211/0056/2025 / [Your GitHub Username]

Fork URL: https://github.com/nyamanyabenedict-cyber/kioto-ics2175-lab03)[Benedict-cyber

Pull Request URL: https://github.com/nyamanyabenedict-cyber/kioto-ics2175-lab03/pulls
1. Objective
The objective of Lab 03 (Weeks 5–9) was to build foundational C programming skills across core structured programming concepts using personalized task parameters (MY_TASKS.md). Specifically, the lab covered:

Week 5 (Types & Conversions): Declaring typed constants, validating scanf return values, applying explicit (double) casts to avoid integer division truncation, and performing ceiling division and ASCII character arithmetic.

Week 6 (Expressions & Operators): Evaluating operator precedence, applying compound assignment operators (+=), and computing agricultural input costs, 16% VAT, and packaging remainders.

Week 7 (Selection & Control Flow): Implementing multi-branch if / else if / else logic for soil moisture irrigation thresholds and switch statements with case-insensitive character normalization (toupper) for unit conversions.

Week 8 (Iteration & Sentinels): Writing sentinel-controlled while loops to filter out-of-range rainfall readings, track running totals/maximums, and safely guard against division by zero.

Week 9 (Functions, Scope & Recursion): Implementing modular functions against a shared header (functions.h), using static local variables to preserve state across calls, and writing recursive base/inductive cases.

2. Environment
Operating System: Windows 10/11 (64-bit) (update to match your exact OS build)

IDE: Code::Blocks 20.03 (or 25.03 / VS Code — update to match your installed version)

Compiler: MinGW-w64 GCC 13.2.0 (run gcc --version in Command Prompt to verify and insert your exact version)

3. One Bug I Hit Per Week (5–9)
Week 5 (w5_types):

What I saw: When reading crop_code after bag_count, crop_code captured ASCII 10 (newline) instead of the letter entered on the third line.

Why: scanf("%d %d%c", ...) reads the newline character left in the input buffer after the second integer rather than skipping whitespace.

How I fixed it: Added a leading space before %c (scanf("%d %d %c", &total_kg, &bag_count, &crop_code)) so scanf discards all leading whitespace and newlines before reading the character.

Week 6 (w6_expressions):

What I saw: Using integer constants for SEED_PRICE (82) and FERT_PRICE (1700) initially caused intermediate expressions to truncate decimals before formatting.

Why: Multiplying two int operands performs integer arithmetic unless at least one operand is a floating-point type (double).

How I fixed it: Declared the price constants as const double (82.0, 1700.0, 48.0) so all cost and VAT (0.16) calculations evaluate in double precision.

Week 7 (w7_menu):

What I saw: Entering lowercase menu letters (v, m, or w) printed "Error: invalid choice" instead of converting the value.

Why: My switch statement only checked uppercase character literals ('V', 'M', 'W'), which have different ASCII codes from lowercase letters.

How I fixed it: Included <ctype.h> and wrapped the input character in toupper((unsigned char)choice) inside the switch expression so both cases map to the same branch.

Week 8 (w8_rainfall):

What I saw: When entering -3 (SENTINEL) immediately as the first input with no valid rainfall days, Average printed -nan(ind) instead of 0.00.

Why: valid_days was 0, causing total / valid_days to perform 0.0 / 0 floating-point division by zero.

How I fixed it: Added a ternary guard (valid_days > 0) ? (total / valid_days) : 0.0 so average defaults cleanly to 0.00 when no valid readings exist.

Week 9 (functions):

What I saw: next_ticket() returned 120 on every call instead of advancing by TICKET_STEP (8).

Why: Without the static storage class specifier, the local counter variable was re-initialized to 120 on every function invocation.

How I fixed it: Declared static int current = TICKET_START; so the variable initializes once and retains its updated value across subsequent calls.

4. Two Tracing Questions: How I Worked Out the Answer by Hand
Question 1 (Week 6 — Compound Assignment & Modulo)
Code:

C
int x = 4;
x += 2;
x *= 2;
x -= x % 7;
printf("%d", x);
Hand Trace:

int x = 4;
→
→ x starts at 4.

x += 2;
→
→ x = 4 + 2 = 6.

x *= 2;
→
→ x = 6 * 2 = 12.

x -= x % 7;
→
→ First evaluate the right-hand side: 12 % 7 gives a remainder of 5. Then subtract from x: x = 12 - 5 = 7.

Final Output: 7

Question 5 (Week 9 — static Local Variables)
Code:

C
int f(int x) { static int t = 9; t += x; return t; }
// ...
int r1 = f(4);
int r2 = f(2);
int r3 = f(5);
printf("%d", r1 + r2 + r3);
Hand Trace:

Because t is declared static, t = 9 runs only once when the program starts, and t persists between calls to f().

Call 1 (f(4)): t becomes 9 + 4 = 13. Returns 13, so r1 = 13.

Call 2 (f(2)): t starts at 13 (not 9) and becomes 13 + 2 = 15. Returns 15, so r2 = 15.

Call 3 (f(5)): t starts at 15 and becomes 15 + 5 = 20. Returns 20, so r3 = 20.

Sum: r1 + r2 + r3 = 13 + 15 + 20 = 48.

Final Output: 48

5. Reflection
What was hard: Managing input buffer behavior in C (scanf leaving trailing newlines before %c), remembering edge cases like zero valid inputs in sentinel loops or n = 0 in recursion, and making sure output labels and decimal places matched the automated test harness character-for-character. Separating library functions in functions.c without a main() function while linking against include/functions.h also required careful attention to header declarations and scope.

What I would do differently: Next time, I would write a small set of edge-case test inputs (boundary values like 0, negative numbers, lowercase letters, and immediate sentinel values) before running the automated grading harness, and compile with strict warning flags (gcc -Wall -Wextra -Werror) from the very start to catch type mismatches and uninitialized variables early.tive
## 2. Environment (Windows, Code::Blocks, GCC versions)
## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
## 4. Two tracing questions: how I worked out the answer by hand
## 5. Reflection (what was hard, what I would do differently)
