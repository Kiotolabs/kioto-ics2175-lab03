/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>
#include "functions.h"

/* Personal constants */
#define TICKET_START 350
#define TICKET_STEP 5
#define FEE_BASE 1600
#define FEE_HA 100

/* Area of a rectangular plot */
double plot_area(double length, double width)
{
    return length * width;
}

/* Cylindrical tank: metres in, litres out (1 m3 = 1000 L) */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Average of three values */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Limit a percentage to the range 0..100 */
int clamp_pct(int value)
{
    if (value < 0) return 0;
    if (value > 100) return 100;
    return value;
}

/* Recursive factorial, -1 for negative input */
long factorial(int n)
{
    if (n < 0) return -1;
    if (n <= 1) return 1;            /* base case */
    return n * factorial(n - 1);     /* smaller problem */
}

/* Static local remembers the last ticket between calls */
int next_ticket(void)
{
    static int ticket = TICKET_START - TICKET_STEP;
    ticket += TICKET_STEP;
    return ticket;
}

/* Season fee: base fee plus a charge per hectare */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print 'count' stars followed by a newline */
void print_stars(int count)
{
    int i;
    for (i = 0; i < count; i++) {
        printf("*");
    }
    printf("\n");
}
