/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal sentinel, maximum valid rainfall and wet-day threshold. */
    const double SENTINEL = -6.0;
    const double CAP_MM = 200.0;
    const double WET_MM = 2.0;

    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read values until the sentinel is encountered or input ends. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Skip values outside the permitted rainfall range. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        /* Accumulate valid readings and count wet days. */
        total += rainfall;
        days++;

        /* Initialize the maximum from the first valid reading. */
        if (days == 1 || rainfall > maximum) {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    /* Avoid division by zero when no valid readings were entered. */
    const double average = days > 0 ? total / days : 0.0;

    /* Print the summary statistics with two decimal places. */
    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
