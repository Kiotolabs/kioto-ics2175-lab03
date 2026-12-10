
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>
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
    /* Keep percentage values within the valid 0 to 100 range. */
    if (value < 0) {
        return 0;
    }

    if (value > 100) {
        return 100;
    }

    return value;
}

long factorial(int n)
{
    /* Stop recursion at the base cases to prevent infinite calls. */
    if (n < 0) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

int next_ticket(void)
{
    static int ticket = 840;

    int current = ticket;
    ticket += 3;

    return current;
}

double season_fee(double hectares)
{
    return 1800.0 + 450.0 * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }

    printf("\n");
}
