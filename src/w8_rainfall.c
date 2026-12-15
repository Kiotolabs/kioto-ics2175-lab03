/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
 */
#include <stdio.h>

#define SENTINEL (-3)
#define CAP_MM 100
#define WET_MM 6

int main(void)
{
    double rainfall, total = 0.0, average = 0.0, maximum = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        if (rainfall < 0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum) {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    if (days > 0) {
        average = total / days;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}

/* Read daily rainfall values until the sentinel value is entered. */
/* Maintain totals, averages, maximum rainfall and wet-day counts. */
