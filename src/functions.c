/*
- Lab 03 - Week 9: Functions, scope and recursion
- Name: Reye Alfred Kegode
- Reg: ENB211-0030/2025
 */
#include <stdio.h>
#include "functions.h"

/* Implement every function declared in include/functions.h.
- No main(), no scanf here - the trusted harness calls your functions.
- Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

#ifndef KIOTO_PI
#define KIOTO_PI 3.14159265358979323846
#endif

#ifndef TICKET_START
#define TICKET_START 710
#endif

#ifndef TICKET_STEP
#define TICKET_STEP 12
#endif

#ifndef FEE_BASE
#define FEE_BASE 900.0
#endif

#ifndef FEE_HA
#define FEE_HA 250.0
#endif

double plot_area(double length, double width)
{
    if (length < 0.0 || width < 0.0) {
        return 0.0;
    }
    return length * width;
}

double tank_volume(double radius, double height)
{
    if (radius < 0.0 || height < 0.0) {
        return 0.0;
    }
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
    if (n < 0) {
        return -1L;
    }
    if (n == 0 || n == 1) {
        return 1L;
    }
    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
    static int initialized = 0;
    static int current = 0;

    if (!initialized) {
        current = TICKET_START;
        initialized = 1;
    }

    int ticket = current;
    current += TICKET_STEP;
    return ticket;
}

double season_fee(double hectares)
{
    if (hectares < 0.0) {
        return 0.0;
    }
    return FEE_BASE + (FEE_HA * hectares);
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
