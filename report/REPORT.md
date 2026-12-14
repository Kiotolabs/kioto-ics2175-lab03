**ICS 2175 Lab 03 report** 

**Name: Markton Nyabuga Reg : ENB211-0063/2025** 

**GitHub: Send-Birds0922** 

**Fork URL:https://github.com/Send-Birds0922/kioto-ics2175-lab03 Pull request URL: https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/60** 

# **OBJECTIVE** 

The goal of this lab was to practice basic C programming for Weeks 5 to 9 using my personal values from MY_TASKS.md. This included working with constants, data types, if/else checks, switch menus, loops, functions, static variables, recursion, JSON files, and a short report. 

# **ENVIRONMENT** 

- Operating System: Windows 11 

- IDE: Code::Blocks 25.03 

- Compiler: MinGW GCC 5.1.6 

My workflow was simple: write or edit the C file, build and run it in Code::Blocks with sample and edge-case inputs, check the printed output against the prompt rules, and then commit and push to my GitHub fork before opening the pull request. 

## **_One bug I hit per week (5-9)_** 

## _<u>Week 5:</u>_ 

- What I saw: The character input (crop_code) did not read the letter I typed. 

- Why: A leftover newline from the earlier number input was still in the input buffer. 

- How I fixed it: I added a space before %c (" %c") in scanf so it skips leftover whitespace. 

## _<u>Week 6 :</u>_ 

- What I saw: Decimal values in the cost totals looked off when mixing whole numbers and decimals. 

- Why: Whole-number math can drop decimal parts if types are not handled carefully. 

- How I fixed it: I used double for money values and subtotal += ... to add the costs step by step, then printed money with %.2f. 

## _<u>Week 7 :</u>_ 

- What I saw: A menu choice or moisture check gave the wrong result on some inputs. 

- Why: Integer division (9 / 5) cuts off decimals, and missing lowercase cases or range checks let bad values through. 

- How I fixed it: I used 9.0 / 5.0 for decimal division, checked both uppercase and lowercase letters in switch, and checked valid ranges first. 

## _<u>Week 8 :</u>_ 

- What I saw: In w8_rainfall, the average could divide by zero if there were no valid days, or the loop kept reading past the stop value. 

- Why: The stop check (SENTINEL) and zero-day check needed to come before calculating the average. 

- How I fixed it: I stopped the loop right when SENTINEL (-5) appeared, skipped out-of-range values, and only divided by valid_days when valid_days > 0. 

## _<u>Week 9 :</u>_ 

- What I saw: next_ticket() kept returning the same number instead of moving up. 

- Why: A normal local variable resets every time a function is called. 

- How I fixed it: I made the ticket counter static inside next_ticket() so it remembers its value between calls. 

# **_<u>Two tracing questions</u>_** 

- q2 (7 + 8 * 9 % 5 - 27 / 7 -> 6): 

I solved it step by step using normal C operator order: 

1. Do 8 * 9 first, which gives 72. 

2. Do 72 % 5, which leaves a remainder of 2. 

3. Do integer division 27 / 7, which gives 3. 

4. Add and subtract from left to right: 7 + 2 - 3 = 6. 

- q5 (static int t = 5; t += x; return t; with f(5), f(1), f(1) -> 33): 

Because t is static, it starts at 5 once and keeps changing across calls: 

1. f(5): t becomes 5 + 5 = 10 (returns 10). 

2. f(1): t becomes 10 + 1 = 11 (returns 11). 

3. f(1): t becomes 11 + 1 = 12 (returns 12). 

4. Add them up: 10 + 11 + 12 = 33. 

# **REFLECTION** 

- What was hard: Keeping track of all my personal constants and matching exact text and decimal places in the output. 

- What I would do differently: Test each file with both normal and invalid inputs right after writing it, and check my constants from MY_TASKS.md before moving to the next task. 

