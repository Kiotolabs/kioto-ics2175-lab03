/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include "functions.h"

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

double average3(double a, double b, double c)
{
    return (a + b + c) / 3.0;
}

double clamp_pct(double value)
{
    if (value < 0.0)
        return 0.0;

    if (value > 100.0)
        return 100.0;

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
    static int ticket = 634;
    ticket += 6;
    return ticket;
}

double season_fee(double hectares)
{
    return 600.0 + (200.0 * hectares);
}

void print_stars(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("*");
    }
    printf("\n");
}