
/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

#define SENTINEL -3
#define CAP_MM 200
#define WET_MM 6

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average = 0.0;
    double max = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    int has_valid_day = 0;

    /* Read rainfall values until the sentinel is entered */
    while (scanf("%lf", &rainfall) == 1)
    {
        /* Stop reading when sentinel is encountered */
        if (rainfall == SENTINEL)
        {
            break;
        }

        /* Check whether rainfall is valid */
        if (rainfall >= 0 && rainfall <= CAP_MM)
        {
            days++;

            total += rainfall;

            /* Find maximum rainfall */
            if (!has_valid_day || rainfall > max)
            {
                max = rainfall;
            }

            has_valid_day = 1;

            /* Count wet days */
            if (rainfall >= WET_MM)
            {
                wet_days++;
            }
        }
        else
        {
            skipped++;
        }
    }

    /* Calculate average rainfall */
    if (days > 0)
    {
        average = total / days;
    }

    /* Display results */
    printf("Days: %d Skipped: %d\n", days, skipped);
    printf("Total: %.2f Average: %.2f Max: %.2f\n",
           total, average, max);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}

