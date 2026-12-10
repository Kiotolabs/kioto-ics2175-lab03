
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>
#include "functions.h"

/* Personal constants generated for Lawrencegitonga091-dot. */
#define TICKET_START 240
#define TICKET_STEP  4
#define FEE_BASE     1200.0
#define FEE_HA       450.0

/* Calculate rectangular plot area from its length and width. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate cylindrical tank capacity and convert cubic metres to litres. */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Calculate the arithmetic mean of three measurements. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage value to the valid range of 0 to 100. */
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

/* Calculate factorial recursively, using base cases to stop recursion. */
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

/* Static storage preserves the ticket sequence between function calls. */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

/* Calculate the seasonal fee using the base fee and area rate. */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of stars, treating negative counts as zero. */
void print_stars(int count)
{
    if (count < 0) {
        count = 0;
    }

    for (int i = 0; i < count; i++) {
        putchar('*');
    }

    putchar('\n');
}
