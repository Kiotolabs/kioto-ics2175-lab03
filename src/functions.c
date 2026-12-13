/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: Mwaniki Jonathan Maritawa
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>
#include "../include/functions.h"

#define TICKET_START 350
#define TICKET_STEP 13
#define FEE_BASE 1100
#define FEE_HA 150

/* Implement every function declared in include/functions.h.
 * No main(), no scanf here - the trusted harness calls your functions.
 * Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height *1000.0;
}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

int clamp_pct(int value)
{
    if (value < 0){
    return 0;
    } if (value > 100){
        return 100;
    }
    return value;
}


long factorial(int n)
{
  if (n < 0){
    return -1L;
  }
  if (n==0 || n==1){
    return 1L;
  }
  return (long)n * factorial(n-1);
}

int next_ticket(void)
{
    static int has_called = 0;
    static int current_ticket = TICKET_START;

    if (!has_called){
        has_called =1;
        return current_ticket;
    }
    current_ticket += TICKET_STEP;
    return current_ticket;
}

double season_fee(double hectares)
{
    return (double)FEE_BASE + (double)FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++){
        putchar('*');
    }
    putchar('\n');
}
