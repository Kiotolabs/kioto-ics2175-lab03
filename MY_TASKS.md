# My personal task sheet - @kamanthekalekye-a11y

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 8.7 | w5_conversion |
| `BAG_KG` | 35 | w5_types |
| `SEED_PRICE` | 54 | w6_expressions |
| `FERT_PRICE` | 1500 | w6_expressions |
| `LABOUR_RATE` | 55.5 | w6_expressions |
| `PACK_KG` | 14 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 19 / 34 / 57 | w7_moisture |
| `TEMP_MIN` | 33 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | A / N / M | w7_menu |
| `SENTINEL` | -5 | w8_rainfall |
| `CAP_MM` | 160 | w8_rainfall |
| `WET_MM` | 6 | w8_rainfall |
| `GRID_K` | 7 | w8_table |
| `TICKET_START / TICKET_STEP` | 160 / 10 | functions |
| `FEE_BASE / FEE_HA` | 800 / 250 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 7;
x += 7;
x *= 2;
x -= x % 4;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 17 + 3 * 5 % 3 - 33 / 7;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 19
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 1; i < 31; i += 3) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 2; t += x; return t; }
...
int r1 = f(9);
int r2 = f(9);
int r3 = f(1);
printf("%d", r1 + r2 + r3);
```
