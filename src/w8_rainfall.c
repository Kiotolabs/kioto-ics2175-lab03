/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w8_rainfall.c
 */
#include <stdio.h>

#define SENTINEL -7
#define CAP_MM 170
#define WET_MM 4

int main(void)
{
    double val, total = 0.0, max_rain = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    while (scanf("%lf", &val) == 1 && val != SENTINEL) {
        if (val < 0.0 || val > CAP_MM) {
            skipped++;
            continue;
        }
        if (days == 0 || val > max_rain) {
            max_rain = val;
        }
        if (val >= WET_MM) {
            wet_days++;
        }
        total += val;
        days++;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    if (days > 0) {
        printf("Average: %.2f\n", total / days);
        printf("Max: %.2f\n", max_rain);
    } else {
        printf("Average: 0.00\n");
        printf("Max: 0.00\n");
    }
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
