/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: OMONDI FAVOUR SHEKINAH
 * Reg: ENB211-0119/2025
 */
#include <stdio.h>

#define SENTINEL -3
#define CAP_MM 160
#define WET_MM 3

int main(void)
{
    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall values until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
            break;

        if (rainfall < 0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        /* Accumulate valid rainfall and update the day counters. */
        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum)
            maximum = rainfall;

        if (rainfall >= WET_MM)
            wet_days++;
    }

    double average = days > 0 ? total / days : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
