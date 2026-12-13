/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>
#include "functions.h"

/* Personal constants used by the ticket and season-fee functions. */
#define TICKET_START 650
#define TICKET_STEP 8
#define FEE_BASE 1600.0
#define FEE_HA 350.0

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate the volume of a cylindrical tank and convert it to litres. */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Return the arithmetic mean of three numbers. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage to the range 0 through 100. */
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

/* Calculate factorial recursively; negative inputs are invalid. */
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

    return (long)n * factorial(n - 1);
}

/* Generate ticket numbers using a static variable that retains its value. */
int next_ticket(void)
{
    static int ticket = TICKET_START;
    int current_ticket = ticket;

    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the season fee using the area in hectares. */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of asterisks followed by a newline. */
void print_stars(int count)
{
    for (int i = 0; i < count; i++)
    {
        putchar('*');
    }

    putchar('\n');
}
