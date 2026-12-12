/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

#define SENTINEL -2
#define CAP_MM 130
#define WET_MM 3

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average;
    double maximum = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall values until the personal sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Skip readings outside the valid rainfall range. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        /* Update totals and statistics for valid readings. */
        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum) {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    /* Avoid division by zero when no valid days are recorded. */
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