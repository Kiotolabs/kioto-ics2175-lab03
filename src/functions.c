#include "functions.h"
#include <stdio.h>

#define TICKET_START 760
#define TICKET_STEP 3
#define FEE_BASE 1300.0
#define FEE_HA 200.0
#define KIOTO_PI 3.14159


double plot_area(double length, double width)
{
    return length * width;
}


double tank_volume(double radius, double height)
{
    double volume_m3 = KIOTO_PI * radius * radius * height;
    return volume_m3 * 1000.0;
}


double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}


int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    } else if (value > 100) {
        return 100;
    }
    return value;
}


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


int next_ticket(void)
{
    static int current_ticket = TICKET_START;
    int ticket_to_return = current_ticket;
    current_ticket += TICKET_STEP;
    return ticket_to_return;
}


double season_fee(double hectares)
{
    return FEE_BASE + (hectares * FEE_HA);
}


void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }
    printf("\n");
} 
