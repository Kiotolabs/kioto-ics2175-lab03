/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>
#include "functions.h"

#define TICKET_START 760    /* first ticket number */
#define TICKET_STEP  10     /* added after each ticket */
#define FEE_BASE     1000   /* fixed season fee */
#define FEE_HA       350    /* fee per hectare */

/* area of a rectangle */
double plot_area(double length, double width)
{
    return length * width;
}

/* cylinder volume in cubic metres, times 1000 gives litres */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* mean of three numbers */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* limit a percentage to the range 0..100 */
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

/* recursive factorial; -1 for negative input */
long factorial(int n)
{
    if (n < 0) {
        return -1;                  /* invalid input */
    }
    if (n <= 1) {
        return 1;                   /* base case: 0! and 1! */
    }
    return n * factorial(n - 1);    /* smaller problem each call */
}

/* a static local remembers the next ticket between calls */
int next_ticket(void)
{
    static int next = TICKET_START;
    int current = next;
    next += TICKET_STEP;
    return current;
}

/* season fee = base fee + fee per hectare x hectares */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* prints count stars, then a newline */
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }
    printf("\n");
}