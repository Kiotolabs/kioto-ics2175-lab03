# My personal task sheet - @Felistaswanjira-alt

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 7.2 | w5_conversion |
| `BAG_KG` | 50 | w5_types |
| `SEED_PRICE` | 58 | w6_expressions |
| `FERT_PRICE` | 1700 | w6_expressions |
| `LABOUR_RATE` | 31.5 | w6_expressions |
| `PACK_KG` | 11 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 19 / 35 / 52 | w7_moisture |
| `TEMP_MIN` | 27 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | T / M / D | w7_menu |
| `SENTINEL` | -5 | w8_rainfall |
| `CAP_MM` | 120 | w8_rainfall |
| `WET_MM` | 8 | w8_rainfall |
| `GRID_K` | 8 | w8_table |
| `TICKET_START / TICKET_STEP` | 880 / 3 | functions |
| `FEE_BASE / FEE_HA` | 1800 / 150 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 5;
x += 3;
x *= 2;
x -= x % 4;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 6 + 3 * 6 % 3 - 35 / 5;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 52
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 2; i < 52; i += 3) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 3; t += x; return t; }
...
int r1 = f(6);
int r2 = f(9);
int r3 = f(1);
printf("%d", r1 + r2 + r3);
```
