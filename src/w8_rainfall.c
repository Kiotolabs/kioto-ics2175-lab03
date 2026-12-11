/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    const double SENTINEL = -6.0;
    const double CAP_MM = 100.0;
    const double WET_MM = 7.0;

    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    double average;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        if (!isfinite(rainfall) ||
            rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        total += rainfall;
        days++;

        if (rainfall >= WET_MM) {
            wet_days++;
        }

        if (days == 1 || rainfall > maximum) {
            maximum = rainfall;
        }
    }

    average = (days > 0) ? total / days : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
