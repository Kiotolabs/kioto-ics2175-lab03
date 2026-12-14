/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Felistas wanjira
 * Reg: ENB211-0008/2025
 */
#include <stdio.h>
#include "functions.h"

/* Implement every function declared in include/functions.h.
 * No main(), no scanf here - the trusted harness calls your functions.
 * Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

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
        return 0;
    if (value > 100)
        return 100;
    return value;
}

long factorial(int n)
{
    if (n < 0)
        return -1;
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}

int next_ticket(void)
{
    static int current = 880;
    int ticket = current;
    current += 3;
    return ticket;
}

double season_fee(double hectares)
{
    return 1800.0 + 150.0 * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++)
        putchar('*');
    putchar('\n');
}
