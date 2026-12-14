# My personal task sheet - @clintonyugo-ops

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 8.5 | w5_conversion |
| `BAG_KG` | 55 | w5_types |
| `SEED_PRICE` | 81 | w6_expressions |
| `FERT_PRICE` | 1700 | w6_expressions |
| `LABOUR_RATE` | 67.0 | w6_expressions |
| `PACK_KG` | 23 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 18 / 33 / 52 | w7_moisture |
| `TEMP_MIN` | 32 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | U / B / R | w7_menu |
| `SENTINEL` | -3 | w8_rainfall |
| `CAP_MM` | 100 | w8_rainfall |
| `WET_MM` | 6 | w8_rainfall |
| `GRID_K` | 4 | w8_table |
| `TICKET_START / TICKET_STEP` | 770 / 12 | functions |
| `FEE_BASE / FEE_HA` | 700 / 350 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 6;
x += 6;
x *= 2;
x -= x % 6;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 12 + 7 * 8 % 6 - 37 / 8;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 52
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 4; i < 59; i += 1) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 2; t += x; return t; }
...
int r1 = f(5);
int r2 = f(2);
int r3 = f(8);
printf("%d", r1 + r2 + r3);
```
