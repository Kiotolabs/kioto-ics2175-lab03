/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>
#include "functions.h"

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank capacity in litres. */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Return the arithmetic mean of three values. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage value to the range 0 through 100. */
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

/* Calculate a factorial recursively; negative inputs return -1. */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }

    /* Base case stops the recursion at zero or one. */
    if (n <= 1) {
        return 1;
    }

    /* Recursive case multiplies n by the factorial of n - 1. */
    return (long)n * factorial(n - 1);
}

/* Generate ticket numbers using a persistent static counter. */
int next_ticket(void)
{
    const int TICKET_START = 330;
    const int TICKET_STEP = 6;
    static int ticket = TICKET_START;

    const int current = ticket;
    ticket += TICKET_STEP;

    return current;
}

/* Calculate the season fee from the base fee and plot size. */
double season_fee(double hectares)
{
    const double FEE_BASE = 1300.0;
    const double FEE_HA = 350.0;

    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of stars followed by a newline. */
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }

    putchar('\n');
}
