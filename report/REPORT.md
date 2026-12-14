# ICS 2175 Lab 03 report

**Name / Reg / GitHub:** "name": "Hydah Masangya",, "reg": "ENB211-0022/2024", "github": "hydahmasangya-sys"
**Fork URL:**
**Pull request URL:**

## 1. Objective
## 2. Environment (Windows, Code::Blocks, GCC versions)
## 3. One bug I hit per week (5-9): what I saw, why, how I fixed it
## 4. Two tracing questions: how I worked out the answer by hand
## 5. Reflection (what was hard, what I would do differently)

Objective and environment

The aim of this lab was to practise writing small C programs that read input, check it, calculate something and print it in an exact format. I also practised tracing code by hand and submitting work through GitHub.

I worked on Windows <VERSION>, using Code::Blocks <VERSION> with GCC <VERSION>.

Bugs I met
Week 5

What I saw: I ran my program and nothing seemed to happen. The screen just stayed there.
Why: The program was waiting at scanf for me to type. I had no prompt because the template only allows the output lines.
Fix: I typed the input (for example 330 8 A) and pressed Enter. The results then appeared.


Answer 1. The code was x = 5; x += 7; x *= 2; x -= x % 6;. I wrote down the value of x after each line. It starts at 5, becomes 12, then 24. Since 24 divides exactly by 6, x % 6 is 0, so nothing is taken away. The output is 24.

Answer 2. The program divides seedlings into trays of 40. I traced it with an input of 330. 330 / 40 is integer division, so the fraction is dropped and there are 8 full trays. 8 x 40 = 320, so 330 % 40 leaves 10 seedlings over. For the average, (double) turns 330 into a decimal before dividing by 8, which gives 41.25.

Links

Fork: https://github.com/Kiotolabs/kioto-ics2175-lab03
Pull request: (https://github.com/Kiotolabs/kioto-ics2175-lab03/pull/62)

Reflection

The main thing I took from this work is that C does exactly what the types tell it to. Dividing two integers drops the fraction, so I need a (double) cast when I want a decimal answer. I also learned that a program which looks stuck may only be waiting for input. Next time I will test normal values, zero and bad input before submitting.