/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2025
 * Week 8 - Rainfall Statistics
 */
#include <stdio.h>

int main(void)
{
    const double SENTINEL = -8.0;
    const double CAP_MM = 180.0;
    const double WET_MM = 10.0;

    double reading;
    double total = 0.0;
    double maximum = 0.0;
    double average;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Continue reading rainfall measurements until input ends or the sentinel appears. */
    while (scanf("%lf", &reading) == 1) {
        if (reading == SENTINEL) {
            break;
        }

        if (reading < 0.0 || reading > CAP_MM) {
            skipped++;
            continue;
        }

        /* Accumulate only valid rainfall readings. */
        total += reading;
        days++;

        if (days == 1 || reading > maximum) {
            maximum = reading;
        }

        if (reading >= WET_MM) {
            wet_days++;
        }
    }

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
