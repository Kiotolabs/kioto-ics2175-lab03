/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Festus Maina
 * Reg: ENB211-0003/2025
 */

#include <stdio.h>
#include "functions.h"

#define TICKET_START 410
#define TICKET_STEP 7
#define FEE_BASE 700
#define FEE_HA 250

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    double volume_cubic_metres =
        KIOTO_PI * radius * radius * height;

    return volume_cubic_metres * 1000.0;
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

long factorial(int number)
{
    if (number < 0)
    {
        return -1;
    }

    /* These base cases stop the recursive factorial calls. */
    if (number == 0 || number == 1)
    {
        return 1;
    }

    return (long)number * factorial(number - 1);
}

int next_ticket(void)
{
    /* Static storage preserves the ticket number between calls. */
    static int ticket_number = TICKET_START;

    int current_ticket = ticket_number;
    ticket_number += TICKET_STEP;

    return current_ticket;
}

double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int star_number = 0; star_number < count; star_number++)
    {
        printf("*");
    }

    printf("\n");
}
