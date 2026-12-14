# My personal task sheet - @otieno-fred

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 5.1 | w5_conversion |
| `BAG_KG` | 40 | w5_types |
| `SEED_PRICE` | 48 | w6_expressions |
| `FERT_PRICE` | 1500 | w6_expressions |
| `LABOUR_RATE` | 59.0 | w6_expressions |
| `PACK_KG` | 14 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 15 / 26 / 45 | w7_moisture |
| `TEMP_MIN` | 33 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | R / U / G | w7_menu |
| `SENTINEL` | -7 | w8_rainfall |
| `CAP_MM` | 140 | w8_rainfall |
| `WET_MM` | 3 | w8_rainfall |
| `GRID_K` | 4 | w8_table |
| `TICKET_START / TICKET_STEP` | 170 / 8 | functions |
| `FEE_BASE / FEE_HA` | 500 / 250 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 7;
x += 6;
x *= 2;
x -= x % 5;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 12 + 3 * 7 % 6 - 60 / 5;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 44
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 3; i < 50; i += 2) {
    if (i % 3 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 1; t += x; return t; }
...
int r1 = f(9);
int r2 = f(4);
int r3 = f(6);
printf("%d", r1 + r2 + r3);
```
