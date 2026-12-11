/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>
#include "functions.h"

#define TICKET_START 470
#define TICKET_STEP 7
#define FEE_BASE 1500.0
#define FEE_HA 250.0

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank volume and convert cubic metres to litres. */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Calculate the average of three values. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage to the range 0 to 100. */
int clamp_pct(int value)
{
    if (value < 0)
    {
        return 0;
    }

    if (value > 100)
    {
        return 100;
    }

    return value;
}

/* Calculate factorial recursively. */
long factorial(int n)
{
    if (n < 0)
    {
        return -1;
    }

    if (n == 0 || n == 1)
    {
        return 1;
    }

    return n * factorial(n - 1);
}

/* Return the next ticket number each time the function is called. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the seasonal fee using the area in hectares. */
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
