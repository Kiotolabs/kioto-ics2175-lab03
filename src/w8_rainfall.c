/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Felistas wanjira
 * Reg: ENB211-0008/2025
 */
#include <stdio.h>

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
int main(void)
{
    const double SENTINEL = -5.0;
    const double CAP_MM = 120.0;
    const double WET_MM = 8.0;
    double value;
    int days = 0, skipped = 0, wet_days = 0;
    double total = 0.0, average, max = 0.0;

    while (scanf("%lf", &value) == 1) {
        if (value == SENTINEL)
            break;
        if (value < 0.0 || value > CAP_MM) {
            skipped++;
            continue;
        }
        days++;
        total += value;
        if (days == 1 || value > max)
            max = value;
        if (value >= WET_MM)
            wet_days++;
    }

    average = days > 0 ? total / days : 0.0;
    if (days == 0)
        max = 0.0;

    printf("Days: %d  Skipped: %d\n", days, skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
