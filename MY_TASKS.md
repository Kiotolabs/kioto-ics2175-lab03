# My personal task sheet - @newtonotieno25-bot

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 2.8 | w5_conversion |
| `BAG_KG` | 40 | w5_types |
| `SEED_PRICE` | 65 | w6_expressions |
| `FERT_PRICE` | 1800 | w6_expressions |
| `LABOUR_RATE` | 61.5 | w6_expressions |
| `PACK_KG` | 24 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 20 / 30 / 51 | w7_moisture |
| `TEMP_MIN` | 31 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | W / J / Q | w7_menu |
| `SENTINEL` | -5 | w8_rainfall |
| `CAP_MM` | 100 | w8_rainfall |
| `WET_MM` | 6 | w8_rainfall |
| `GRID_K` | 4 | w8_table |
| `TICKET_START / TICKET_STEP` | 840 / 4 | functions |
| `FEE_BASE / FEE_HA` | 1500 / 450 | functions |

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
int r = 5 + 8 * 11 % 3 - 42 / 3;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 20
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 1; i < 58; i += 2) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 1; t += x; return t; }
...
int r1 = f(7);
int r2 = f(3);
int r3 = f(9);
printf("%d", r1 + r2 + r3);
```
