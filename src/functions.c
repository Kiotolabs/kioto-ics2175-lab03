/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>
#include "functions.h"

/* Personal constants from MY_TASKS.md */
const int TICKET_START = 140;
const int TICKET_STEP = 6;
const double FEE_BASE = 500.0;
const double FEE_HA = 150.0;

/* Compute rectangular plot area */
double plot_area(double length, double width)
{
    return length * width;
}

/* Compute cylindrical tank volume in litres (1 m3 = 1000 litres) */
double tank_volume(double radius, double height)
{
    const double PI = 3.14159265;
    return PI * radius * radius * height * 1000.0;
}

/* Compute the arithmetic mean of three values */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Clamp a percentage value into the range [0, 100] */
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

/* Recursively compute n! and return -1 for negative inputs */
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

/* Return sequential ticket numbers starting at TICKET_START, stepping by TICKET_STEP */
int next_ticket(void)
{
    static int current_ticket = 140;
    int issued_ticket = current_ticket;
    current_ticket += TICKET_STEP;
    return issued_ticket;
}

/* Compute total season fee from base fee and per-hectare rate */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print n asterisks on a single line followed by a newline */
void print_stars(int n)
{
    for (int i = 0; i < n; i++) {
        putchar('*');
    }
    putchar('\n');
}