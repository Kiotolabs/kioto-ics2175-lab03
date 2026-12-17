/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>

/* Personal constants */
#define SENTINEL -5
#define CAP_MM 110
#define WET_MM 10

int main(void)
{
    double rainfall;
    double total = 0, average = 0, max = 0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    printf("===== DAILY RAINFALL RECORDING SYSTEM =====\n");
    printf("Enter daily rainfall in millimetres.\n");
    printf("Enter -5 to stop recording.\n\n");

    /* Read rainfall values until sentinel */
    while (1)
    {
        printf("Enter rainfall (mm): ");
        scanf("%lf", &rainfall);

        /* Stop when sentinel is entered */
        if (rainfall == SENTINEL)
        {
            break;
        }

        /* Check whether rainfall is valid */
        if (rainfall < 0 || rainfall > CAP_MM)
        {
            skipped++;
            printf("Invalid rainfall! Value skipped.\n");
            continue;
        }

        /* Count valid days */
        days++;

        /* Calculate total */
        total += rainfall;

        /* Find maximum rainfall */
        if (days == 1 || rainfall > max)
        {
            max = rainfall;
        }

        /* Count wet days */
        if (rainfall >= WET_MM)
        {
            wet_days++;
        }
    }

    /* Calculate average */
    if (days > 0)
    {
        average = total / days;
    }

    /* Display results */
    printf("\n===== RAINFALL SUMMARY =====\n");

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);

    printf("Total: %.2f mm\n", total);
    printf("Average: %.2f mm\n", average);
    printf("Max: %.2f mm\n", max);

    printf("Wet_days: %d\n", wet_days);

    printf("============================\n");

    return 0;
}
