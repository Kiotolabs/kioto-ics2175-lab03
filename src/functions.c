#include "functions.h"
#include <stdio.h>

#define TICKET_START 760
#define TICKET_STEP 3
#define FEE_BASE 1300.0
#define FEE_HA 200.0
#define KIOTO_PI 3.14159

// Calculate area of a plot
double plot_area(double length, double width)
{
    return length * width;
}

// Calculate volume of a tank in litres
double tank_volume(double radius, double height)
{
    double volume_m3 = KIOTO_PI * radius * radius * height;
    return volume_m3 * 1000.0;
}

// Calculate average of three numbers
double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

// Clamp a percentage between 0 and 100
int clamp_pct(int value)
{
    if (value < 0) {
        return 0;
    } else if (value > 100) {
        return 100;
    }
    return value;
}

// Recursive factorial function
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

// Generate next ticket using a static variable
int next_ticket(void)
{
    static int current_ticket = TICKET_START;
    int ticket_to_return = current_ticket;
    current_ticket += TICKET_STEP;
    return ticket_to_return;
}

// Calculate season fee
double season_fee(double hectares)
{
    return FEE_BASE + (hectares * FEE_HA);
}

// Print a line of stars
void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        printf("*");
    }
    printf("\n");
}
