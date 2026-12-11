# My personal task sheet - @ndirangupatricia6-tech

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 5.3 | w5_conversion |
| `BAG_KG` | 45 | w5_types |
| `SEED_PRICE` | 70 | w6_expressions |
| `FERT_PRICE` | 1800 | w6_expressions |
| `LABOUR_RATE` | 53.0 | w6_expressions |
| `PACK_KG` | 15 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 20 / 37 / 53 | w7_moisture |
| `TEMP_MIN` | 31 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | U / G / P | w7_menu |
| `SENTINEL` | -3 | w8_rainfall |
| `CAP_MM` | 140 | w8_rainfall |
| `WET_MM` | 2 | w8_rainfall |
| `GRID_K` | 6 | w8_table |
| `TICKET_START / TICKET_STEP` | 350 / 3 | functions |
| `FEE_BASE / FEE_HA` | 1500 / 250 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 7;
x += 9;
x *= 2;
x -= x % 3;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 19 + 9 * 5 % 4 - 29 / 5;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 20
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 5; i < 42; i += 4) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 5; t += x; return t; }
...
int r1 = f(4);
int r2 = f(8);
int r3 = f(3);
printf("%d", r1 + r2 + r3);
```
