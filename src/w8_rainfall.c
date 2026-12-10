
/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>

#define SENTINEL -5
#define CAP_MM 190
#define WET_MM 3

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average = 0.0;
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

        /* Update statistics using valid rainfall readings only. */
        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum)
            maximum = rainfall;

        if (rainfall >= WET_MM)
            wet_days++;
    }

    if (days > 0)
        average = total / days;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
