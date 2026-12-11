/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    const double SENTINEL = -3.0;
    const double CAP_MM = 140.0;
    const double WET_MM = 2.0;

    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    double average;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Stop immediately at the sentinel; later input is ignored. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

    /* Invalid readings are skipped and do not affect the statistics. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        total += rainfall;
        days++;

    /* Update the maximum only after accepting a valid reading. */
        if (rainfall > maximum || days == 1) {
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
