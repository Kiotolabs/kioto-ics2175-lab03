/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>
#include "../include/functions.h"

#define TICKET_START 590
#define TICKET_STEP 7
#define FEE_BASE 1100
#define FEE_HA 300


double plot_area(double length, double width)
{
    // calculates the area of a plot by multiplying its length and width.
    return length * width;
}

double tank_volume(double radius, double height)
{
    // calculate the volume of cylindrical water tank in litres.
    return KIOTO_PI * radius * radius * height * 1000;
}

double average3(double first, double second, double third)
{
    // calculates the average of three numbers.
    return (first + second + third) / 3.0;
}

int clamp_pct(int value)
{
    // restricts a percentage value to a range of 0 to 100.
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

long factorial(int n)
{
    // calculates the factorial of a number using recursion.
    if (n <=1)
    {
        return 1;
    }
    else
    {
        return n * factorial(n - 1);
    }
}

int next_ticket(void)
{
    // generates the next ticket number using a fixed increment.
    static int ticket = TICKET_START;

    int current = ticket;
    ticket += TICKET_STEP;

    return current;
}

double season_fee(double hectares)
{
    // calculates the seasonal fee based on the area of land.
    return FEE_BASE + (hectares * FEE_HA);
}

void print_stars(int count)
{
    // prints the specified number of asterrisks.
    int i = 0;

    for (i = 0; i < count; i++)
    {
        printf("*");
    }
    printf("\n");
}
