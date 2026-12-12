/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: SADDIMBAH PHAIZARD
 * Reg: enb211 0060/2025
 */
/* Function implementations for Lab 03 */
#include <stdio.h>
#include "functions.h"
/* Calculate rectangular plot area */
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
/* Recursive factorial calculation */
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
    static int ticket = 514;

    ticket += 6;

    return ticket;
}

double season_fee(double hectares)
{
    return 1900 + (400 * hectares);
}

void print_stars(int count)
{
    int index;

    for (index = 0; index < count; index++)
    {
        printf("*");
    }

    printf("\n");
}