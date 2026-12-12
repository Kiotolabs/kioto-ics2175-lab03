# ICS 2175 Lab 03 Report

**Name:** Reye Alfred Kegode  
**Reg:** ENB211-0030/2025  
**GitHub:** `@Molleyyy`  
**Fork URL:** https://github.com/Molleyyy/kioto-ics2175-lab03  
**Pull request URL:** https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/13

\---

## Objectives

* To write, test, and submit C programs for Weeks 5–9 using my personal constants.
* To record hand-traced answers in `answers.json`.

\---

## Environment

* **OS:** Windows 11
* **IDE:** Code::Blocks 25.03
* **Compiler:** MinGW GCC 5.1.6

\---

## Bugs I Hit per Week (5–9)

### Week 5

* **Saw:** Validation failed on converted numbers or type output.
* **Why:** Mixing `int` and `double` values or using integer division changed the results.
* **Fix:** Matched variable types to the required values, kept integer math separate, and re-ran validation.

### Week 6

* **Saw:** Validation flagged wrong totals, VAT, or `Packs` / `Spare\_kg`.
* **Why:** Operator precedence, integer math, or building `subtotal` without `+=` caused mismatches.
* **Fix:** Calculated each cost clearly, used `+=` for `subtotal`, and used `/` and `%` on integer seed weights and `PACK\_KG` (`22`).

### Week 7

* **Saw:** Validation failed on boundary values like `moisture = 50` or lowercase menu letters.
* **Why:** Thresholds (`20 / 35 / 50`) needed strict `<` checks, and `scanf("%c", ...)` picked up extra whitespace or missed lowercase letters.
* **Fix:** Checked `0..100` first, used exact `<` conditions, and used `scanf(" %c", ...)` with `tolower` for menu options (`U`, `Q`, `D`).

### Week 8

* **Saw:** Validation returned errors on rainfall output or grid rows and sums.
* **Why:** Checking `SENTINEL` (`-5`) or valid range (`0..190`) in the wrong order, or starting loops at `0` instead of `1`, threw off the output.
* **Fix:** Stopped on `SENTINEL` right away, skipped invalid values cleanly, printed `0.00` when there were no valid days, and used `1`-based loops with `GRID\_K` (`7`).

### Week 9

* **Saw:** Validation showed function results not carrying over across calls.
* **Why:** A regular local variable resets every time the function runs.
* **Fix:** Used `static` so the value stays saved across calls, then re-tested.

\---

## Two Tracing Questions

* **q1 (Week 6):** `x = 9` $\\rightarrow$ `x += 4` gives `13` $\\rightarrow$ `x \*= 2` gives `26` $\\rightarrow$ `26 % 3` is `2`, so `x -= x % 3` gives `26 - 2 = 24`. Output: `24`.
* **q5 (Week 9):** `static int t = 4` starts at `4` on the first call only. `f(5)` gives `9`, `f(2)` gives `11`, and `f(4)` gives `15`. Sum: `9 + 11 + 15 = 35`.

\---

## Reflection

Getting past validation errors was the hardest part because small format or edge-case slips break checks easily. Next time, I will check the exact output format and test edge cases before running validation and opening the pull request.

