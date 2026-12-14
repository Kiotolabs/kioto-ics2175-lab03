/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: <YOUR FULL NAME>
 * Reg: <YOUR REGISTRATION NUMBER>
 */
#include <stdio.h>
#include "functions.h"

const int TICKET_START  = 290;
const int TICKET_STEP   = 13;
const double FEE_BASE   = 1400.0;
const double FEE_HA     = 250.0;
/* Implement every function declared in include/functions.h.
 * No main(), no scanf here - the trusted harness calls your functions.
 * Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

double plot_area(double length, double width)
{
    if (length < 0.0 || width < 0.0) {
        return 0.0;
    }
    return length * width; /* TODO */
}

double tank_volume(double radius, double height)
{
     if (radius < 0.0 || height < 0.0) {
        return 0.0;
    }
    return KIOTO_PI * radius * radius * height * 1000.0; /* TODO: KIOTO_PI * r * r * h, then x 1000 for litres */
}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0; /* TODO */
}

int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    }
    if (value > 100) {
        return 100;
    }
    return value; /* TODO */
}

long factorial(int n)
{
    if (n < 0) {
        return -1;
    }
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1); /* TODO: recursion required */
}

int next_ticket(void)
{
    static int current = 290;
    int issued = current;
    current += TICKET_STEP;
    return issued; /* TODO: a static local keeps its value between calls */
}

double season_fee(double hectares)
{
    if (hectares <= 0.0) {
        return FEE_BASE;
    }
    return FEE_BASE + FEE_HA * hectares; /* TODO */
}

void print_stars(int count)
{
   for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n'); /* TODO */
}
