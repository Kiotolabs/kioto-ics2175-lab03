/*
 * Lab 03 - Week 8: Sentinel loop and accumulators
 * Name: SADDIMBAH PHAIZARD
 * Reg: enb211 0060/2025
 */

#include <stdio.h>

#define SENTINEL -4
#define CAP_MM 200
#define WET_MM 2

int main(void)
{
    double rain;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    double total = 0.0;
    double max = 0.0;

    /* Read rainfall values until sentinel */
    while (scanf("%lf", &rain) == 1)
    {
        if (rain == SENTINEL)
        {
            break;
        }

        /* Ignore invalid rainfall readings */
        if (rain < 0 || rain > CAP_MM)
        {
            skipped++;
            continue;
        }

        days++;
        total += rain;

        if (days == 1 || rain > max)
        {
            max = rain;
        }

        if (rain >= WET_MM)
        {
            wet_days++;
        }
    }

    /* Display rainfall statistics */
    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);

    if (days > 0)
    {
        printf("Average: %.2f\n", total / days);
        printf("Max: %.2f\n", max);
    }
    else
    {
        printf("Average: 0.00\n");
        printf("Max: 0.00\n");
    }

    printf("Wet_days: %d\n", wet_days);

    return 0;
}