/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>
#include "functions.h"

/* Calculate rectangular plot area from its two dimensions. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Convert cylindrical tank volume from cubic metres to litres. */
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
    if (value < 0) {
        return 0;
    }

    if (value > 100) {
        return 100;
    }

    return value;
}

/* Recursion reduces the factorial problem until its base case. */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    return (long)n * factorial(n - 1);
}

/* Static storage preserves the next ticket number between calls. */
int next_ticket(void)
{
    static int ticket = 350;
    int current_ticket = ticket;

    ticket += 3;
    return current_ticket;
}

double season_fee(double hectares)
{
    return 1500.0 + 250.0 * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }

    putchar('\n');
}
