
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>
#include "functions.h"

#define TICKET_START 420
#define TICKET_STEP 7
#define FEE_BASE 1100
#define FEE_HA 450

/* Calculate plot area */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate tank volume in litres */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000;
}

/* Calculate average of three numbers */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict percentage to the range 0..100 */
int clamp_pct(int value)
{
    if (value < 0)
    {
        return 0;
    }
    else if (value > 100)
    {
        return 100;
    }
    else
    {
        return value;
    }
}

/* Calculate factorial using recursion */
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

/* Generate ticket numbers */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current = ticket;
    ticket += TICKET_STEP;

    return current;
}

/* Calculate seasonal fee */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of stars */
void print_stars(int count)
{
    for (int i = 0; i < count; i++)
    {
        printf("*");
    }

    printf("\n");
}
