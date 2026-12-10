# My personal task sheet - @akinyiochieng2006-bot

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 6.8 | w5_conversion |
| `BAG_KG` | 55 | w5_types |
| `SEED_PRICE` | 54 | w6_expressions |
| `FERT_PRICE` | 1400 | w6_expressions |
| `LABOUR_RATE` | 42.5 | w6_expressions |
| `PACK_KG` | 11 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 19 / 33 / 52 | w7_moisture |
| `TEMP_MIN` | 33 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | X / B / W | w7_menu |
| `SENTINEL` | -7 | w8_rainfall |
| `CAP_MM` | 130 | w8_rainfall |
| `WET_MM` | 4 | w8_rainfall |
| `GRID_K` | 3 | w8_table |
| `TICKET_START / TICKET_STEP` | 920 / 5 | functions |
| `FEE_BASE / FEE_HA` | 2000 / 100 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 3;
x += 7;
x *= 2;
x -= x % 7;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 12 + 8 * 12 % 4 - 44 / 6;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 19
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 5; i < 31; i += 1) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 3; t += x; return t; }
...
int r1 = f(8);
int r2 = f(3);
int r3 = f(4);
printf("%d", r1 + r2 + r3);
```
