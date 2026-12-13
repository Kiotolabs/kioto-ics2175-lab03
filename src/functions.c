/*
 * ICS 2175 - Laboratory 03
 * Week 9: Functions, Scope and Recursion
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 110
#define TICKET_STEP 4
#define FEE_BASE 700
#define FEE_HA 300

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate the volume of a cylindrical tank in litres. */
double tank_volume(double radius, double height)
{
    double volume_m3 = KIOTO_PI * radius * radius * height;
    return volume_m3 * 1000;
}

/* Calculate the arithmetic mean of three numbers. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage value to the range 0 through 100. */
int clamp_pct(int value)
{
    if (value < 0)
        return 0;

    if (value > 100)
        return 100;

    return value;
}

/* Calculate factorial recursively, returning -1 for negative input. */
long factorial(int n)
{
    if (n < 0)
        return -1;

    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

/* Generate ticket numbers using a static variable that retains its value. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the seasonal fee using the farm area. */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of stars followed by a newline. */
void print_stars(int count)
{
    for (int i = 0; i < count; i++)
    {
        putchar('*');
    }

    putchar('\n');
}
