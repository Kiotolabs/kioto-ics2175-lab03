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

//Compute rectangular plot area from length and width
double plot_area(double length, double width)
{
    return length * width;
}
//Calculate tank volume in litres using radius, height and KIOTO_PI
double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height *1000.0;
}
//Return the arithmetic mean of three values
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}
//Clamp percentage values into the inclusive 0-100 range
int clamp_pct(int value)
{
    if (value < 0){
    return 0;
    } if (value > 100){
        return 100;
    }
    return value;
}

//Compute factorial recursively, returning -1L from negative inputs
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
//Generate sequential ticket numbers starting at TICKET_START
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
//Calculate seasonal fee from base fee and per hectare rate
double season_fee(double hectares)
{
    return (double)FEE_BASE + (double)FEE_HA * hectares;
}
//Print a line of count asterisks followed by a newline
void print_stars(int count)
{
    for (int i = 0; i < count; i++){
        putchar('*');
    }
    putchar('\n');
}
