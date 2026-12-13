/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

#define SENTINEL -9
#define CAP_MM 110
#define WET_MM 7

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average;
    double maximum = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Continue reading daily values until the sentinel or end of input. */
    while (scanf("%lf", &rainfall) == 1)
    {
        /* Stop immediately at the sentinel; do not process later values. */
        if (rainfall == SENTINEL)
        {
            break;
        }

        if (rainfall < 0.0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        /* Only valid readings contribute to the totals and averages. */
        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum)
        {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM)
        {
            wet_days++;
        }
    }

    average = (days > 0) ? total / days : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
