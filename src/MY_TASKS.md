# My personal task sheet - @kiotokenya

These constants are derived from your GitHub username. Use them exactly as given.

| Constant | Value | Used in |
|---|---|---|
| PLOT_HA | 5.2 | w5_conversion |
| BAG_KG | 55 | w5_types |
| SEED_PRICE | 66 | w6_expressions |
| FERT_PRICE | 1500 | w6_expressions |
| LABOUR_RATE | 57.0 | w6_expressions |
| PACK_KG | 7 | w6_expressions |
| T_DRY / T_LOW / T_ADEQ | 22 / 39 / 63 | w7_moisture |
| TEMP_MIN | 31 | w7_moisture |
| Menu letters  C->F / mm->in / ha->acres | M / Z / W | w7_menu |
| SENTINEL | -7 | w8_rainfall |
| CAP_MM | 120 | w8_rainfall |
| WET_MM | 4 | w8_rainfall |
| GRID_K | 7 | w8_table |
| TICKET_START / TICKET_STEP | 940 / 4 | functions |
| FEE_BASE / FEE_HA | 1600 / 250 | functions |

## Tracing questions (put answers in answers.json)

### q1 (week 6)
```c
int x = 3;
x += 8;
x *= 2;
x -= x % 3;
printf("%d", x);
```
What is printed?

### q2 (week 6)
```c
int r = 11 + 6 * 9 % 4 - 47 / 4;
printf("%d", r);
```
What is printed? (integer arithmetic, standard precedence)

### q3 (week 7)
```c
moisture = 39
```
Using YOUR w7_moisture thresholds, what word follows 'Class: '? (Dry, Low, Adequate or Wet)

### q4 (week 8)
```c
int s = 0;
for (int i = 5; i < 47; i += 4) {
    if (i % 5 == 0) continue;
    s += i;
}
printf("%d", s);
```
What is printed?

### q5 (week 9)
```c
int f(int x) { static int t = 3; t += x; return t; }
...
int r1 = f(2);
int r2 = f(9);
int r3 = f(1);
printf("%d", r1 + r2 + r3);
```
What is printed?
