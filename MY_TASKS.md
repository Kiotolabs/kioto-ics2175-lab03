# My personal task sheet - @ruthowiti19-netizen

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 7.9 | w5_conversion |
| `BAG_KG` | 30 | w5_types |
| `SEED_PRICE` | 66 | w6_expressions |
| `FERT_PRICE` | 1600 | w6_expressions |
| `LABOUR_RATE` | 44.5 | w6_expressions |
| `PACK_KG` | 9 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 25 / 37 / 54 | w7_moisture |
| `TEMP_MIN` | 33 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | N / W / G | w7_menu |
| `SENTINEL` | -5 | w8_rainfall |
| `CAP_MM` | 190 | w8_rainfall |
| `WET_MM` | 3 | w8_rainfall |
| `GRID_K` | 5 | w8_table |
| `TICKET_START / TICKET_STEP` | 480 / 9 | functions |
| `FEE_BASE / FEE_HA` | 1800 / 400 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 9;
x += 9;
x *= 2;
x -= x % 7;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 10 + 7 * 6 % 7 - 56 / 6;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 37
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 2; i < 59; i += 3) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 7; t += x; return t; }
...
int r1 = f(1);
int r2 = f(5);
int r3 = f(8);
printf("%d", r1 + r2 + r3);
```
