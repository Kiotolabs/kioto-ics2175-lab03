/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

const int SENTINEL = -3;       /* stops the loop; it is not data */
const int CAP_MM   = 180;      /* largest valid daily rainfall */
const int WET_MM   = 2;        /* a wet day has at least this much */

int main(void)
{
    double value;
    double total = 0.0, max = 0.0, average = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    printf("Enter daily rainfall values (%d to stop):\n", SENTINEL);
    while (scanf("%lf", &value) == 1 && value != SENTINEL) {   /* sentinel tested first */
        if (value < 0 || value > CAP_MM) {                     /* invalid: skip it */
            skipped++;
            continue;
        }
        days++;                                                /* counter */
        total += value;                                        /* accumulator */
        if (value > max) {
            max = value;
        }
        if (value >= WET_MM) {
            wet_days++;
        }
    }

    if (days > 0) {                                            /* guard the division */
        average = total / days;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
