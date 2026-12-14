
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Kepha Odhiambo Asino
 * Reg: ENB211-0044/2024
 */
#include <stdio.h>
#include "functions.h"

/* Personal constants */
#define TICKET_START 320
#define TICKET_STEP 7
#define FEE_BASE 1700
#define FEE_HA 300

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
    else if (value > 100)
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

    return n * factorial(n - 1);
}

int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++)
    {
        printf("*");
    }

    printf("\n");
}
