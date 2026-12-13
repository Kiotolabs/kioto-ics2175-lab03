
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */

#include <stdio.h>
#include "functions.h"

/* Personal constants */
#define TICKET_START 610
#define TICKET_STEP 8
#define FEE_BASE 1400
#define FEE_HA 200

/* 1. Calculate rectangular plot area */
double plot_area(double length, double width)
{
    return length * width;
}

/* 2. Calculate cylindrical tank volume in litres */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000;
}

/* 3. Calculate the average of three numbers */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* 4. Restrict percentage to the range 0..100 */
int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    }
    else if (value > 100) {
        return 100;
    }
    else {
        return value;
    }
}

/* 5. Calculate factorial using recursion */
long factorial(int n)
{
    if (n < 0) {
        return -1;
    }

    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

/* 6. Generate ticket numbers using a static variable */
int next_ticket(void)
{
    static int ticket = TICKET_START;

    int current_ticket = ticket;
    ticket += TICKET_STEP;

    return current_ticket;
}

/* 7. Calculate seasonal fee */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* 8. Print the requested number of stars */
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }

    printf("\n");
}
