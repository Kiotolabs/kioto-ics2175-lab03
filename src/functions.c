
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 480
#define TICKET_STEP 9
#define FEE_BASE 1800
#define FEE_HA 400

/* Calculate rectangular plot area */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank volume in litres */
double tank_volume(double radius, double height)
{
    double volume = KIOTO_PI * radius * radius * height;
    return volume * 1000.0;
}

/* Calculate average of three numbers */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict percentage to the range 0 to 100 */
int clamp_pct(int value)
{
    if (value < 0)
        return 0;
    else if (value > 100)
        return 100;
    else
        return value;
}

/* Calculate factorial recursively */
long factorial(int n)
{
    if (n < 0)
        return -1;
    else if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

/* Generate ticket numbers using a static local variable */
int next_ticket(void)
{
    static int ticket = TICKET_START;
    int current_ticket = ticket;

    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate seasonal farming fee */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of stars */
void print_stars(int count)
{
    int i;

    for (i = 0; i < count; i++)
    {
        printf("*");
    }

    printf("\n");
}
