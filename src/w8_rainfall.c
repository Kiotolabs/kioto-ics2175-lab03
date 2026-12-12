/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>

/* Read rainfall until the personal sentinel value is encountered. */
/* Accumulate valid readings while counting skipped and wet days. */


#define SENTINEL -9
#define CAP_MM 110
#define WET_MM 9

int main(void)
{
    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    double average = 0.0;

    int valid_days = 0;
    int skipped_days = 0;
    int wet_days = 0;

    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
        {
            break;
        }

        if (rainfall < 0.0 || rainfall > CAP_MM)
        {
            skipped_days++;
            continue;
        }

        total += rainfall;
        valid_days++;

        if (valid_days == 1 || rainfall > maximum)
        {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM)
        {
            wet_days++;
        }
    }

    if (valid_days > 0)
    {
        average = total / valid_days;
    }

    printf("Days: %d\n", valid_days);
    printf("Skipped: %d\n", skipped_days);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
