# My personal task sheet - @abramwakahiu

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 9.3 | w5_conversion |
| `BAG_KG` | 60 | w5_types |
| `SEED_PRICE` | 47 | w6_expressions |
| `FERT_PRICE` | 1700 | w6_expressions |
| `LABOUR_RATE` | 61.0 | w6_expressions |
| `PACK_KG` | 20 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 20 / 36 / 58 | w7_moisture |
| `TEMP_MIN` | 33 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | N / J / B | w7_menu |
| `SENTINEL` | -9 | w8_rainfall |
| `CAP_MM` | 120 | w8_rainfall |
| `WET_MM` | 8 | w8_rainfall |
| `GRID_K` | 8 | w8_table |
| `TICKET_START / TICKET_STEP` | 840 / 8 | functions |
| `FEE_BASE / FEE_HA` | 1800 / 200 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 6;
x += 9;
x *= 2;
x -= x % 7;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 10 + 9 * 4 % 5 - 38 / 3;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 57
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 2; i < 43; i += 4) {
    if (i % 3 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 2; t += x; return t; }
...
int r1 = f(3);
int r2 = f(4);
int r3 = f(2);
printf("%d", r1 + r2 + r3);
```
