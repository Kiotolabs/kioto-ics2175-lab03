/*
- Lab 03 - Week 9: Functions, scope and recursion
- Name: BENEDICT MBATI
- Reg: ENB/211/0056/2025
 */
#include <stdio.h>
#include "functions.h"

/* Implement every function declared in include/functions.h.
- No main(), no scanf here - the trusted harness calls your functions.
- Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

#ifndef KIOTO_PI
#define KIOTO_PI 3.14159265358979323846
#endif

/* Compute rectangular plot area */
double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    }
    if (value > 100) {
        return 100;
    }
    return value;
}

/* Return -1 for negative inputs; otherwise compute n! recursively */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }
    if (n <= 1) {
        return 1;
    }
    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
    const int TICKET_START = 730;
    const int TICKET_STEP = 9;
    static int current = 730;
    static int initialized = 0;

    if (!initialized) {
        current = TICKET_START;
        initialized = 1;
    }

    int issued = current;
    current += TICKET_STEP;
    return issued;
}

double season_fee(double hectares)
{
    const double FEE_BASE = 1800.0;
    const double FEE_HA = 400.0;

    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
