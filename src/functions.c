/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Course: ICS 2175
Lab 03: Week 9 - Functions
*/

#include <stdio.h>
#include "functions.h"

/* Personal constants */
#define TICKET_START 890
#define TICKET_STEP 10

#define FEE_BASE 1200.0
#define FEE_HA 350.0

/* 1. Calculate plot area */
double plot_area(double length, double width)
{
    return length * width;
}

/* 2. Calculate cylindrical tank volume in litres */
double tank_volume(double radius, double height)
{
    double volume_m3;

    volume_m3 = KIOTO_PI * radius * radius * height;

    return volume_m3 * 1000.0;
}

/* 3. Calculate average of three numbers */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* 4. Restrict percentage to the range 0 to 100 */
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

    return value;
}

/* 5. Calculate factorial using recursion */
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

/* 6. Generate ticket numbers using static storage */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;

    ticket += TICKET_STEP;

    return current_ticket;
}

/* 7. Calculate seasonal farming fee */
double season_fee(double hectares)
{
    return FEE_BASE + (FEE_HA * hectares);
}

/* 8. Print the requested number of stars */
void print_stars(int count)
{
    int i;

    for (i = 0; i < count; i++)
    {
        printf("*");
    }

    printf("\n");
}
