/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: BRIYAN MWENDWA MAKETE
 * Reg: ENB211-0027/2025
 */
#include <stdio.h>

int main(void)
{
    const double CAP_MM = 200.0;
    const double WET_MM = 6.0;
    const double SENTINEL = -3.0;

    double rainfall_mm;
    double total = 0.0;
    double maximum = 0.0;
    double average;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall values until the sentinel is entered. */
    while (scanf("%lf", &rainfall_mm) == 1) {
        if (rainfall_mm == SENTINEL) {
            break;
        }

        /* Invalid readings are skipped and are not included in statistics. */
        if (rainfall_mm < 0.0 || rainfall_mm > CAP_MM) {
            skipped++;
            continue;
        }

        days++;
        total += rainfall_mm;

        if (rainfall_mm > maximum) {
            maximum = rainfall_mm;
        }

        if (rainfall_mm >= WET_MM) {
            wet_days++;
        }
    }

    /* Avoid division by zero when no valid readings were received. */
    if (days > 0) {
        average = total / days;
    } else {
        average = 0.0;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
