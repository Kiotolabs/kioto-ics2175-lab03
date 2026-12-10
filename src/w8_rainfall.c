
/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>

int main(void)
{
    const double SENTINEL = -9;
    const double CAP_MM = 120;
    const double WET_MM = 9;

    double rainfall;
    double total = 0.0;
    double max = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall measurements until the sentinel value is entered. */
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

        /* Track the highest valid rainfall measurement. */
        if (days == 1 || rainfall > max) {
            max = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    double average = 0.0;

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
