/*
 * ICS 2175 - Lab 03, Week 9
 * Topic: Functions, scope and recursion
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 750
#define TICKET_STEP 7
#define FEE_BASE 1300
#define FEE_HA 350

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate the volume of a cylindrical tank in litres. */
double tank_volume(double radius, double height)
{
    double volume_m3 = KIOTO_PI * radius * radius * height;
    return volume_m3 * 1000.0;
}

/* Calculate the arithmetic mean of three values. */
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

/* Calculate factorial recursively; negative inputs return -1. */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

/* Return a ticket number and advance the static counter. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the seasonal fee for the given area. */
double season_fee(double hectares)
{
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
