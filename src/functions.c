/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: LAURINE WAMBOI KARIUKI
 * Reg: ENB211-0132/2025
 */
#include <stdio.h>
#include "functions.h"

/* Implement every function declared in include/functions.h.
 * No main(), no scanf here - the trusted harness calls your functions.
 * Personal constants: TICKET_START = 990, TICKET_STEP = 7, FEE_BASE = 1000, FEE_HA = 450. */

double plot_area(double length, double width)
{
    return length * width;
}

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

long factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * factorial(n - 1);
}

int next_ticket(void)
{
    static int current_ticket = 990;
    int issued = current_ticket;
    current_ticket += 7;
    return issued;
}

double season_fee(double hectares)
{
    return 1000.0 + (450.0 * hectares);
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++)
    {
        printf("*");
    }
    printf("\n");
}
