
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 920
#define TICKET_STEP 5
#define FEE_BASE 2000.0
#define FEE_HA 100.0

/* Calculate the rectangular plot area using the supplied dimensions. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Convert the cylinder volume from cubic metres into litres. */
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

/* Recursion stops at 0 or 1; negative inputs are handled separately. */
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

/* Static storage preserves the next ticket number between calls. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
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
