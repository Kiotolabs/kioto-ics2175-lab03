# My personal task sheet - @kepha2026

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 4.2 | w5_conversion |
| `BAG_KG` | 35 | w5_types |
| `SEED_PRICE` | 79 | w6_expressions |
| `FERT_PRICE` | 1200 | w6_expressions |
| `LABOUR_RATE` | 56.0 | w6_expressions |
| `PACK_KG` | 18 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 22 / 33 / 50 | w7_moisture |
| `TEMP_MIN` | 28 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | G / X / V | w7_menu |
| `SENTINEL` | -4 | w8_rainfall |
| `CAP_MM` | 180 | w8_rainfall |
| `WET_MM` | 2 | w8_rainfall |
| `GRID_K` | 3 | w8_table |
| `TICKET_START / TICKET_STEP` | 320 / 7 | functions |
| `FEE_BASE / FEE_HA` | 1700 / 300 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 5;
x += 4;
x *= 2;
x -= x % 3;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 19 + 4 * 5 % 6 - 43 / 6;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 50
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 2; i < 33; i += 1) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 4; t += x; return t; }
...
int r1 = f(5);
int r2 = f(5);
int r3 = f(2);
printf("%d", r1 + r2 + r3);
```
