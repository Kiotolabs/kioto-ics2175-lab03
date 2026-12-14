/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>
#include "functions.h"

#ifndef KIOTO_PI
#define KIOTO_PI 3.14159265358979323846
#endif

#define TICKET_START 240
#define TICKET_STEP  7
#define FEE_BASE     500.0
#define FEE_HA       100.0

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
    if (n <= 1) {
        return 1L;
    }
    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
    static int current_ticket = TICKET_START;
    int issued = current_ticket;
    current_ticket += TICKET_STEP;
    return issued;
}

double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
