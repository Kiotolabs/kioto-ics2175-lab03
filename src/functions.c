/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>
#include "functions.h"

/* Personal constants */
#define TICKET_START 1000
#define TICKET_STEP  1
#define FEE_BASE     500
#define FEE_HA       200


/* 1. Calculate plot area */
double plot_area(double length, double width)
{
    return length * width;
}


/* 2. Calculate cylindrical tank volume in litres */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000;
}


/* 3. Calculate average of three numbers */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}


/* 4. Restrict percentage between 0 and 100 */
int clamp_pct(int value)
{
    if (value < 0)
        return 0;

    else if (value > 100)
        return 100;

    else
        return value;
}


/* 5. Calculate factorial using recursion */
long factorial(int n)
{
    if (n < 0)
        return -1;

    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}


/* 6. Generate ticket numbers using static variable */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current = ticket;

    ticket += TICKET_STEP;

    return current;
}


/* 7. Calculate seasonal fee */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}


/* 8. Print stars followed by newline */
void print_stars(int count)
{
    int i;

    for (i = 0; i < count; i++)
    {
        printf("*");
    }

    printf("\n");
}
