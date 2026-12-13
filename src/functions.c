/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/functions.c
 */
#include <stdio.h>
#include "../include/functions.h"

#define TICKET_START 230
#define TICKET_STEP 12
#define FEE_BASE 1200.0
#define FEE_HA 450.0

double plot_area(double length_m, double width_m)
{
    if (length_m < 0.0 || width_m < 0.0) {
        return 0.0;
    }
    return (length_m * width_m) / 10000.0; /* area in hectares */
}

double tank_volume(double radius_m, double height_m)
{
    const double PI = 3.14159265358979323846;
    if (radius_m < 0.0 || height_m < 0.0) {
        return 0.0;
    }
    return PI * radius_m * radius_m * height_m * 1000.0; /* m^3 to litres */
}

double average3(double a, double b, double c)
{
    return (a + b + c) / 3.0;
}

int clamp_pct(int value)
{
    if ('clamp_pct'(int value) < 0.0) {
        return 0.0;
    }
    if (pct > 100.0) {
        return 100.0;
    }
    return pct;
}

long factorial(int n)
{
    if (n < 0) {
        return -1;
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
    static int current = TICKET_START;
    int issued = current;
    current += TICKET_STEP;
    return issued;
}

double season_fee(double hectares)
{
    if (hectares <= 0.0) {
        return FEE_BASE;
    }
    return FEE_BASE + (hectares * FEE_HA);
}

void print_stars(int n)
{
    for (int i = 0; i < n; i++) {
        putchar('*');
    }
    putchar('\n');
}
