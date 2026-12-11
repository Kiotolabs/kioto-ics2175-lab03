/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>
#include <limits.h>
#include "functions.h"

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank volume in litres. */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Calculate the arithmetic mean of three values. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage to the range 0 through 100. */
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

/* Calculate factorial recursively, rejecting negative and overflowing values. */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }

    if (n <= 1) {
        return 1;
    }

    long previous = factorial(n - 1);

    if (previous < 0 || previous > LONG_MAX / n) {
        return -1;
    }

    return (long)n * previous;
}

/* Generate ticket numbers using a persistent static counter. */
int next_ticket(void)
{
    const int TICKET_START = 160;
    const int TICKET_STEP = 10;
    static int ticket = TICKET_START;

    const int current = ticket;
    ticket += TICKET_STEP;

    return current;
}

/* Calculate the season fee using the personal rates. */
double season_fee(double hectares)
{
    const double FEE_BASE = 800.0;
    const double FEE_HA = 250.0;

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
