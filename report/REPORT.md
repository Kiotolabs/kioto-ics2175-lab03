# ICS 2175 Lab 03 report

**Name / Reg / GitHub:** Mariana Akoth Juma / ENB211-0044/2025 / `@emmahmjuma-pixel`  
**Fork URL:** https://github.com/emmahmjuma-pixel/kioto-ics2175-lab03  
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/18 

## 1. Objective
The objective of Lab 03 was to consolidate Weeks 5–9 of C programming for Agricultural and Biosystems Engineering applications through eight standalone programs (`w5_conversion.c`, `w5_types.c`, `w6_expressions.c`, `w7_moisture.c`, `w7_menu.c`, `w8_rainfall.c`, `w8_table.c`, and `functions.c`), dry-run tracing questions in `answers.json`, and an automated Git/GitHub Pull Request validation workflow.

## 2. Environment (Windows, Code::Blocks, GCC versions)
* **Operating System:** Windows 11 (with WSL Ubuntu used for Git, Python autograder checks, and command-line builds)
* **IDE:** Code::Blocks (with MinGW C compiler) and GitHub Desktop
* **Compiler:** GCC (`gcc --version`: e.g., `gcc (Ubuntu 13.3.0-6ubuntu2~24.04) 13.3.0` / MinGW GCC)
* **Python / Autograder:** Python 3.12+ running `tools/grader.py`

## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
* **Week 5 (`w5_types.c`):**  
  * *What I saw:* `Average_real` printed a truncated whole number (e.g., `4.00` instead of `4.67`), and `scanf("%c", &crop_code)` skipped reading the character input.  
  * *Why:* Dividing two integers (`total_kg / bag_count`) performed integer division before assigning to `double`, and `%c` read the leftover newline (`\n`) in the input buffer from the previous `scanf("%d", ...)`.  
  * *How I fixed it:* Explicitly cast the numerator using `(double) total_kg / bag_count` and added a leading space in `scanf(" %c", &crop_code)` to skip whitespace.

* **Week 6 (`w6_expressions.c`):**  
  * *What I saw:* `Spare_kg` did not match the remaining seed weight after packing full 6 kg bags.  
  * *Why:* I initially subtracted `(seeds_kg / PACK_KG)` directly instead of multiplying by `PACK_KG`, forgetting how integer division discards the remainder.  
  * *How I fixed it:* Used the modulus operator (`int spare_kg = seeds_kg % PACK_KG;`) to compute the exact leftover kilograms cleanly.

* **Week 7 (`w7_menu.c`):**  
  * *What I saw:* Valid uppercase menu choices like `'H'` or `'B'` worked, but lowercase inputs (`'h'`, `'y'`, `'b'`) triggered `Error: invalid choice`, or execution fell through into the next case.  
  * *Why:* I missed stacking lowercase case labels and omitted a `break;` statement between cases.  
  * *How I fixed it:* Grouped uppercase and lowercase labels together (`case 'H': case 'h':`) and ensured every branch ended with `break;`.

* **Week 8 (`w8_rainfall.c` & `w8_table.c`):**  
  * *What I saw:* Out-of-range rainfall values (`< 0` or `> 110`) were accidentally added into `total` and `days` before being skipped, and `w8_table.c` failed the autograder's variable-naming check for single-letter names `r` and `c`.  
  * *Why:* `days++` was placed before the range check in `w8_rainfall.c`, and single-letter loop variables other than `i`, `j`, `k`, and `n` are disallowed by the style rules.  
  * *How I fixed it:* Moved the `if (rainfall < 0 || rainfall > CAP_MM) { skipped++; continue; }` guard to the top of the `while` loop, and renamed `r` and `c` to `row` and `col` in `w8_table.c`.

* **Week 9 (`functions.c`):**  
  * *What I saw:* Recursive functions either caused infinite recursion or failed on base inputs (`0` or `1`), and local helper variables shadowed parameters.  
  * *Why:* The base-case boundary condition (`<= 1`) was too narrow, allowing negative or zero inputs to recurse indefinitely.  
  * *How I fixed it:* Added explicit base-case guards at the top of each recursive function and verified each function against the test harness (`tests/harness.c`).

## 4. Two tracing questions: how I worked out the answer by hand
* **Question 1 (`q1` — Week 6 operator precedence and compound assignment):**  
  I listed each variable in a trace table before execution, then evaluated every expression step-by-step following C operator precedence (`*`, `/`, `%` before `+`, `-`, and right-to-left for compound assignments like `+=` and `*=`). Whenever integer division occurred, I wrote down the truncated integer quotient before moving to the next line so I did not accidentally carry fractional values forward.

* **Question 2 (`q3` — Week 8 loop accumulator and `continue` trace):**  
  I drew a column for each loop variable (`i`, accumulator `sum`, and condition check) and traced each iteration row by row. Whenever the `if` condition triggered `continue`, I crossed out the remainder of the loop body for that row and jumped straight to the loop update step (`i++`), recording only the iterations that reached the accumulator update.

## 5. Reflection (what was hard, what I would do differently)
The hardest part of Lab 03 was managing the Git and WSL workflow alongside writing the C code—specifically dealing with Windows `CRLF` line endings modifying protected lecturer files (`tools/grader.py` and `.github/workflows/*.yml`), resolving cached Git credentials on a shared computer, and keeping commit history clean with meaningful author metadata. On the C side, matching exact output formatting (`%.2f`, exact labels, and error strings) required careful attention to detail.

Next time, I would configure `git config core.autocrlf input` and verify my local Git `user.name` and `user.email` before making my first commit, compile with `-Wall -Wextra` after every single file edit, and write inline comments while coding rather than adding them at the end.