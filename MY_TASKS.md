# My personal task sheet - @abigaelbahati07-sketch

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 2.5 | w5_conversion |
| `BAG_KG` | 55 | w5_types |
| `SEED_PRICE` | 49 | w6_expressions |
| `FERT_PRICE` | 1500 | w6_expressions |
| `LABOUR_RATE` | 51.0 | w6_expressions |
| `PACK_KG` | 15 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 22 / 40 / 64 | w7_moisture |
| `TEMP_MIN` | 26 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | U / Z / M | w7_menu |
| `SENTINEL` | -6 | w8_rainfall |
| `CAP_MM` | 200 | w8_rainfall |
| `WET_MM` | 2 | w8_rainfall |
| `GRID_K` | 7 | w8_table |
| `TICKET_START / TICKET_STEP` | 330 / 6 | functions |
| `FEE_BASE / FEE_HA` | 1300 / 350 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 6;
x += 3;
x *= 2;
x -= x % 3;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 10 + 5 * 8 % 6 - 55 / 7;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 63
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 2; i < 49; i += 2) {
    if (i % 2 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 9; t += x; return t; }
...
int r1 = f(7);
int r2 = f(3);
int r3 = f(2);
printf("%d", r1 + r2 + r3);
```
