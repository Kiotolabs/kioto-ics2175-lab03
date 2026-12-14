/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 160
#define TICKET_STEP 5
#define FEE_BASE 1100
#define FEE_HA 100

/* Calculate rectangular plot area from its length and width. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Convert the cylinder volume from cubic metres to litres. */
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

/* Recursion stops at zero or one; negative inputs return -1. */
long factorial(int n)
{
    if (n < 0)
    {
        return -1;
    }

    if (n <= 1)
    {
        return 1;
    }

    return (long)n * factorial(n - 1);
}

/* A static local variable preserves the ticket number between calls. */
int next_ticket(void)
{
    static int ticket = TICKET_START;
    int current = ticket;

    ticket += TICKET_STEP;
    return current;
}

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
