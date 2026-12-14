/*
 * Lab 03 - Week 8: Loops and Rainfall Analysis
 * Name: Lewis Kiai Churu
 * Reg: ENB211-0006/2025
 */
#include <stdio.h>

#define SENTINEL -6
#define CAP_MM 120
#define WET_MM 7

int main(void) {
    double value, total = 0.0, maximum = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    /* Read rainfall values until the sentinel is entered. */
    while (scanf("%lf", &value) == 1) {
        if (value == SENTINEL)
            break;

        if (value < 0 || value > CAP_MM) {
            skipped++;
            continue;
        }

        total += value;
        days++;

        if (days == 1 || value > maximum)
            maximum = value;

        if (value >= WET_MM)
            wet_days++;
    }

    /* Display the accumulated rainfall statistics. */
    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", days ? total / days : 0.0);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
