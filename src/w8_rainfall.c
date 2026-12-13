/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */
#include <stdio.h>

#define SENTINEL -2
#define CAP_MM 110
#define WET_MM 9

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average = 0.0;
    double max = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read daily rainfall readings until sentinel value is encountered */
    while (scanf("%lf", &rainfall) == 1 && rainfall != SENTINEL) {

        /* Ignore out-of-range readings without stopping the loop */
        if (rainfall < 0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        /* Update valid day count, cumulative rainfall, maximum, and wet day count */
        days++;
        total += rainfall;

        if (days == 1 || rainfall > max) {
            max = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    /* Compute mean rainfall only if at least one valid reading was recorded */
    if (days > 0) {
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
