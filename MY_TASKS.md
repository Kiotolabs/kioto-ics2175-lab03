# My personal task sheet - @njoguvictor91-a11y

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| `PLOT_HA` | 5.1 | w5_conversion |
| `BAG_KG` | 35 | w5_types |
| `SEED_PRICE` | 87 | w6_expressions |
| `FERT_PRICE` | 1200 | w6_expressions |
| `LABOUR_RATE` | 41.5 | w6_expressions |
| `PACK_KG` | 11 | w6_expressions |
| `T_DRY / T_LOW / T_ADEQ` | 16 / 27 / 52 | w7_moisture |
| `TEMP_MIN` | 28 | w7_moisture |
| `Menu letters  C->F / mm->in / ha->acres` | P / Y / X | w7_menu |
| `SENTINEL` | -6 | w8_rainfall |
| `CAP_MM` | 100 | w8_rainfall |
| `WET_MM` | 7 | w8_rainfall |
| `GRID_K` | 3 | w8_table |
| `TICKET_START / TICKET_STEP` | 480 / 6 | functions |
| `FEE_BASE / FEE_HA` | 600 / 350 | functions |

## Tracing questions (put the answers in answers.json)

**q1 (week 6)** - What is printed?
```c
int x = 8;
x += 4;
x *= 2;
x -= x % 7;
printf("%d", x);
```

**q2 (week 6)** - What is printed? (integer arithmetic, standard precedence)
```c
int r = 14 + 3 * 8 % 7 - 22 / 5;
printf("%d", r);
```

**q3 (week 7)** - Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)
```c
moisture = 51
```

**q4 (week 8)** - What is printed?
```c
int s = 0;
for (int i = 3; i < 38; i += 1) {
    if (i % 3 == 0) continue;
    s += i;
}
printf("%d", s);
```

**q5 (week 9)** - What is printed?
```c
int f(int x) { static int t = 1; t += x; return t; }
...
int r1 = f(8);
int r2 = f(3);
int r3 = f(1);
printf("%d", r1 + r2 + r3);
```
