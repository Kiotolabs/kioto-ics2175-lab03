/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal rainfall limits and sentinel value. */
    const double SENTINEL = -5.0;
    const double CAP_MM = 160.0;
    const double WET_MM = 6.0;

    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall values until the sentinel or end of input. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Skip readings outside the valid rainfall range. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        /* Accumulate statistics using valid readings only. */
        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum) {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    /* Calculate the average safely when no valid days exist. */
    const double average = days > 0 ? total / days : 0.0;

    /* Print rainfall statistics with two decimal places. */
    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
