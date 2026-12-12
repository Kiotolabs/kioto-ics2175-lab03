# My personal task sheet - @254-kibet

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 4.4 | w5_conversion |
| `BAG_KG` | 45 | w5_types |
| `SEED_PRICE` | 42 | w6_expressions |
| `FERT_PRICE` | 1700 | w6_expressions |
| `LABOUR_RATE` | 30.5 | w6_expressions |
| `PACK_KG` | 12 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 15 / 30 / 50 | w7_moisture |
| `TEMP_MIN` | 30 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | S / Y / V | w7_menu |
| `SENTINEL` | -6 | w8_rainfall |
| `CAP_MM` | 160 | w8_rainfall |
| `WET_MM` | 6 | w8_rainfall |
| `GRID_K` | 8 | w8_table |
| `TICKET_START / TICKET_STEP` | 600 / 5 | functions |
| `FEE_BASE / FEE_HA` | 1400 / 250 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 5;
x += 5;
x *= 2;
x -= x % 7;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 18 + 6 * 7 % 7 - 54 / 5;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 50
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 3; i < 37; i += 4) {
    if (i % 3 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 3; t += x; return t; }
...
int r1 = f(6);
int r2 = f(7);
int r3 = f(7);
printf("%d", r1 + r2 + r3);
```
