
/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal rainfall limits and sentinel value. */
#define SENTINEL -6
#define CAP_MM 160
#define WET_MM 6

int main(void)
{
    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    double average;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;
    int first_valid = 1;

    /* Read rainfall measurements until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
        {
            break;
        }

        /* Skip values outside the permitted range. */
        if (rainfall < 0.0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        /* Accumulate valid rainfall measurements. */
        total += rainfall;
        days++;

        if (first_valid || rainfall > maximum)
        {
            maximum = rainfall;
            first_valid = 0;
        }

        if (rainfall >= WET_MM)
        {
            wet_days++;
        }
    }

    /* Calculate the average when valid measurements exist. */
    if (days > 0)
    {
        average = total / days;
    }
    else
    {
        average = 0.0;
        maximum = 0.0;
    }

    /* Display the rainfall summary. */
    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
