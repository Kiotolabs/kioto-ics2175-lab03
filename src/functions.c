/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Provide reusable mathematical and agricultural calculation functions. */
/* Recursive factorial and static ticket numbering demonstrate function scope. */
/* Each function implements the behaviour declared in functions.h. */
#include "functions.h"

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

int next_ticket(void)
{
    static int ticket = 630;

    int current = ticket;
    ticket += 11;

    return current;
}

double season_fee(double hectares)
{
    return 700.0 + 400.0 * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++)
    {
        putchar('*');
    }

    putchar('\n');
}
