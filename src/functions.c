/*
 * Lab 03 - Week 9: Functions and modular programming
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>
#include "../include/functions.h"

#define TICKET_START 650      /* your personal constants */
#define TICKET_STEP  4
#define FEE_BASE     600
#define FEE_HA       200

/* length * width */
double plot_area(double length, double width)
{
    return length * width;
}

/* cylinder: radius and height in metres, result in LITRES */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* limit to 0..100 */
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

/* recursive; -1 if n < 0 */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }
    if (n <= 1) {                        /* base case: 0! = 1! = 1 */
        return 1;
    }
    return n * factorial(n - 1);         /* smaller problem each time */
}

/* TICKET_START on the first call, then + TICKET_STEP each call */
int next_ticket(void)
{
    static int ticket = TICKET_START - TICKET_STEP;   /* created once, remembered */
    ticket += TICKET_STEP;
    return ticket;
}

/* FEE_BASE + FEE_HA * hectares */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* count '*' characters, then a newline */
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }
    printf("\n");
}
