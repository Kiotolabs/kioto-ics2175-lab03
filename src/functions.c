#include <stdio.h>

#ifndef KIOTO_PI
#define KIOTO_PI 3.14159265358979323846
#endif

#ifndef TICKET_START
#define TICKET_START 450
#endif

#ifndef TICKET_STEP
#define TICKET_STEP 8
#endif

#ifndef FEE_BASE
#define FEE_BASE 1400.0
#endif

#ifndef FEE_HA
#define FEE_HA 450.0
#endif

double plot_area(double length, double width)
{
    return length * width;
}

double tank_volume(double radius, double height)
{
    return KIOTO_PI * radius * radius * height * 1000.0;
}

double average3(double first, double second, double third)
{
    return (first + second + third) / 3.0;
}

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

long factorial(int n)
{
    if (n <= 1) {
        return 1L;
    }
    return (long)n * factorial(n - 1);
}

int next_ticket(void)
{
    static int initialized = 0;
    static int current = 0;

    if (!initialized) {
        current = TICKET_START;
        initialized = 1;
        return current;
    }

    current += TICKET_STEP;
    return current;
}

double season_fee(double hectares)
{
    return FEE_BASE + FEE_HA * hectares;
}

void print_stars(int count)
{
    for (int i = 0; i < count; i++) {
        putchar('*');
    }
    putchar('\n');
}
