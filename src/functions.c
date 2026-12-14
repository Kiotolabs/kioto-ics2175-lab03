/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Gloria Mwendwa
 * Reg: ENB211-0021/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 570
#define TICKET_STEP 8
#define FEE_BASE 600
#define FEE_HA 150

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
    /* Negative inputs are not valid factorial arguments. */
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
    /* Static storage preserves the ticket sequence between calls. */
    static int ticket = TICKET_START;
    int current_ticket = ticket;
    ticket += TICKET_STEP;
    return current_ticket;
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
