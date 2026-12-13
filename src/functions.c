
/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>
#include "functions.h"

#define TICKET_START 930
#define TICKET_STEP 4
#define FEE_BASE 600
#define FEE_HA 200

/* Calculate the area of a rectangular plot. */
double plot_area(double length, double width)
{
    return length * width;
}

/* Calculate the volume of a cylindrical tank in litres. */
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

/* Calculate the average of three numbers. */
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

/* Restrict a percentage value to the range 0 to 100. */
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

/* Calculate factorial using recursion. */
long factorial(int number)
{
    if (number < 0) {
        return -1;
    }

    if (number == 0 || number == 1) {
        return 1;
    }

    return number * factorial(number - 1);
}

/* Generate ticket numbers, increasing by the personal step each call. */
int next_ticket(void)
{
    static int ticket_number = TICKET_START;

    int current_ticket = ticket_number;
    ticket_number += TICKET_STEP;

    return current_ticket;
}

/* Calculate the seasonal fee based on the farm size in hectares. */
double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

/* Print the requested number of stars followed by a newline. */
void print_stars(int count)
{
    for (int star_number = 0; star_number < count; star_number++) {
        printf("*");
    }

    printf("\n");
}
