/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Process rainfall readings until the personal sentinel is entered. */
/* Skip invalid readings and accumulate statistics for valid days. */
/* Calculate the average and display the rainfall summary. */

int main(void)
{
    const double SENTINEL = -5.0;
    const double CAP_MM = 190.0;
    const double WET_MM = 4.0;

    double rainfall;
    double total = 0.0;
    double average = 0.0;
    double maximum = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
        {
            break;
        }

        if (rainfall < 0.0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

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

    if (days > 0)
    {
        average = total / days;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
