/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>

#define SENTINEL -5.0
#define CAP_MM   180.0
#define WET_MM   7.0

int main(void)
{
    double value;
    int valid_days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_val = 0.0;

    while (scanf("%lf", &value) == 1) {
        if (value == SENTINEL) {
            break;
        }

        if (value >= 0.0 && value <= CAP_MM) {
            if (valid_days == 0 || value > max_val) {
                max_val = value;
            }
            valid_days++;
            total += value;
            if (value >= WET_MM) {
                wet_days++;
            }
        } else {
            skipped++;
        }
    }

    double average = (valid_days > 0) ? (total / valid_days) : 0.0;

    printf("Days: %d      Skipped: %d\n", valid_days, skipped);
    printf("Total: %.2f / Average: %.2f / Max: %.2f\n", total, average, max_val);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
