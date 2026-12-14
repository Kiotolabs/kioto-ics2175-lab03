/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>

#define SENTINEL -2
#define CAP_MM 120
#define WET_MM 9

int main(void)
{
    double rainfall, total = 0.0, maximum = 0.0;
    double average;
    int days = 0, skipped = 0, wet_days = 0;

    /* Continue reading rainfall values until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Ignore readings outside the permitted rainfall range. */
        if (rainfall < 0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        total += rainfall;
        days++;

        if (rainfall > maximum) {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    average = days > 0 ? total / days : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
