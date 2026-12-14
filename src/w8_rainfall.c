/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Gloria Mwendwa
 * Reg: ENB211-0021/2025
 */
#include <stdio.h>

#define SENTINEL -6
#define CAP_MM 140
#define WET_MM 10

int main(void)
{
    double rainfall;
    double total = 0.0, maximum = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    /* Continue reading rainfall values until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1 && rainfall != SENTINEL) {
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        if (days == 0 || rainfall > maximum) {
            maximum = rainfall;
        }

        /* Update statistics only for valid rainfall readings. */
        total += rainfall;
        days++;

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    double average = days > 0 ? total / days : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
