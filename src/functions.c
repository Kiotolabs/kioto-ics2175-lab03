/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Newton Otieno
 * Reg: ENB211-0117/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 840
#define TICKET_STEP 4
#define FEE_BASE 1500
#define FEE_HA 450

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    /* Convert the cylinder volume from cubic metres to litres. */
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

    if (n == 0 || n == 1)
        return 1;

    /* Recursively multiply n by the factorial of n minus one. */
    return n * factorial(n - 1);
}

int next_ticket(void)
{
    /* Static storage preserves the ticket number between calls. */
    static int ticket = TICKET_START;
    int current = ticket;

    ticket += TICKET_STEP;

    return current;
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
