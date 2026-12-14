/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 840
#define TICKET_STEP 8
#define FEE_BASE 1800.0
#define FEE_HA 200.0

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    /* Volume in cubic metres multiplied by 1000 for litres */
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
    /* Recursive factorial; returns -1 for negative inputs */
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
    /* Static local preserves ticket counter across function calls */
    static int current_ticket = TICKET_START;
    int issued = current_ticket;
    current_ticket += TICKET_STEP;
    return issued;
}

double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
