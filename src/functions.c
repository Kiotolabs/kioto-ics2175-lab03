/*
 * Lab 03 - Week 9: Functions, scope and recursion
 * Name: <JOAN NYOKABI MURUNGI>
 * Reg: <ENB211-0014/2025>
 */
#include <stdio.h>

#define KIOTO_PI 3.14159
#define TICKET_START 210
#define TICKET_STEP 10
#define FEE_BASE 600
#define FEE_HA 150

/* Implement every function declared in include/functions.h.
 * No main(), no scanf here - the trusted harness calls your functions.
 * Personal constants: TICKET_START, TICKET_STEP, FEE_BASE, FEE_HA. */

double plot_area(double length, double width)
{
    if (length < 0.0 || width < 0.0){
        return 0.0;
    }
    return length * width;
}

double tank_volume(double radius, double height)
{
    if(radius < 0.0 || height < 0.0){
        return 0.0;
    }
    return KIOTO_PI * radius * radius * height * 1000.0;

}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

int clamp_pct(int value)
{
    if(value < 0){
    return 0;
    }
    if (value > 100){
        return 100;
    }
    return value;
}

long factorial(int n)
{
    if (n <= 1){
        return 1L;
    }
    return (long)n *factorial(n - 1);
}

int next_ticket(void)
{
    static int initialized = 0;
    static int current_ticket = 0;

    if (!initialized){
        current_ticket = TICKET_START;
        initialized = 1;
    }else {
        current_ticket += TICKET_STEP;
    }
    return current_ticket;


}

double season_fee(double hectares)
{
    if(hectares < 0.0){
        return FEE_BASE;
    }
    return FEE_BASE + (FEE_HA * hectares);
}

void print_stars(int count)
{
    if(count <= 0){
        printf("\n");
        return;
    }
    for(int i = 0; i < count; i++){
        putchar('*');
    }
    putchar('\n');

}
