/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 310
#define TICKET_STEP 6
#define FEE_BASE 1100
#define FEE_HA 150

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000;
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
    /* Negative integers do not have a defined factorial here. */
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
    /* Static storage preserves the ticket number between function calls. */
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
    for (int i = 0; i < count; i++) {
        putchar('*');
    }

    putchar('\n');
}
