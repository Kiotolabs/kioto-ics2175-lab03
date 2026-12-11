
/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>

/* Personal rainfall limits generated for this student. */
#define SENTINEL -5
#define CAP_MM 130
#define WET_MM 4

int main(void)
{
    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Continue reading until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Ignore values outside the valid rainfall range. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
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

    /* Avoid division by zero when no valid days were entered. */
    const double average = days > 0 ? total / days : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
