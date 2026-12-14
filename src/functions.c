/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Fred Emanuel Otieno
 * Reg: ENB211-0058/2025
 */
#include <stdio.h>
/* Recursive factorial uses a base case to stop recursion. */
/* Static ticket storage preserves its value between calls. */
#include "functions.h"

#define TICKET_START 170
#define TICKET_STEP 8
#define FEE_BASE 500
#define FEE_HA 250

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
    if (n < 0) {
        return -1;
    }

    if (n <= 1) {
        return 1;
    }

    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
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
