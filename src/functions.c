/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2020
 * Week 9 - User-defined Functions
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 370
#define TICKET_STEP 12
#define FEE_BASE 1100
#define FEE_HA 450

double plot_area(double length, double width)
{
    return length * width;
}

/* Convert the cylinder volume from cubic metres into litres. */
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
    } else if (value > 100) {
        return 100;
    }

    return value;
}

/* Calculate factorial recursively, with a base case for 0 and 1. */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    return (long) n * factorial(n - 1);
}

int next_ticket(void)
{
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
    int i;

    for (i = 0; i < count; i++) {
        printf("*");
    }

    printf("\n");
}
