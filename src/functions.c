/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>
#include <limits.h>
#include "functions.h"

/* Personal constants */
#define TICKET_START 480
#define TICKET_STEP 6
#define FEE_BASE 600.0
#define FEE_HA 350.0

/* Calculate the rectangular plot area. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank volume in litres.
 * Radius and height are supplied in metres.
 */
double tank_volume(double radius, double height)
{
    const double volume_m3 =
        KIOTO_PI * radius * radius * height;

    return volume_m3 * 1000.0;
}

/* Calculate the arithmetic mean of three values. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage to the range 0..100. */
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

/* Find the largest input for which factorial fits in a long. */
static int max_factorial_input(void)
{
    long result = 1;
    int n = 1;

    while (result <= LONG_MAX / (n + 1)) {
        n++;
        result *= n;
    }

    return n;
}

/* Calculate factorial recursively.
 * Return -1 for negative input or when the result cannot fit in long.
 */
long factorial(int n)
{
    if (n < 0 || n > max_factorial_input()) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    return (long)n * factorial(n - 1);
}

/* Generate ticket numbers using persistent static storage. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    const int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the season fee using the number of hectares. */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print count asterisks followed by a newline. */
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }

    printf("\n");
}
