/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: BENEDICT MBATI
 * Reg: ENB/211/0056/2025
 */
#include <stdio.h>
#include "functions.h"

/* Implement every function declared in include/functions.h.
 * No main(), no scanf here - the trusted harness calls your functions.
 * Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

#ifndef KIOTO_PI
#define KIOTO_PI 3.14159265358979323846
#endif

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

long factorial(int n)
{
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int next_ticket(void)
{
    const int TICKET_START = 120;
    const int TICKET_STEP = 8;
    static int current = TICKET_START;

    int issued = current;
    current += TICKET_STEP;
    return issued;
}

double season_fee(double hectares)
{
    const double FEE_BASE = 1400.0;
    const double FEE_HA = 350.0;

    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
