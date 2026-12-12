
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>
#include "functions.h"

/* Personal ticket and seasonal fee constants. */
#define TICKET_START 600
#define TICKET_STEP 5
#define FEE_BASE 1400
#define FEE_HA 250

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank volume in litres. */
double tank_volume(double radius, double height)
{
    double volume_m3;

    volume_m3 = KIOTO_PI * radius * radius * height;

    return volume_m3 * 1000.0;
}

/* Calculate the average of three numbers. */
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

/* Generate ticket numbers using a static local variable. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;

    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the seasonal farming fee. */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of asterisks. */
void print_stars(int count)
{
    int i;

    for (i = 0; i < count; i++)
    {
        printf("*");
    }

    printf("\n");
}
