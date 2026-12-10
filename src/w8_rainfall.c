/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

#define SENTINEL (-7)
#define CAP_MM 130
#define WET_MM 4

int main(void)
{
    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    double average;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Continue reading until the sentinel or the end of input. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Invalid readings are skipped and do not affect the statistics. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        if (days == 0 || rainfall > maximum) {
            maximum = rainfall;
        }

        total += rainfall;
        days++;

        if (rainfall >= WET_MM) {
            wet_days++;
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
