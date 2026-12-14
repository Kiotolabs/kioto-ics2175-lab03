/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: BENEDICT MBATI
 * Reg: ENB/211/0056/2025
 */
#include <stdio.h>

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */

int main(void) {
    /* Personal constants for w8_rainfall */
    const double SENTINEL = -3.0;
    const double CAP_MM = 160.0;
    const double WET_MM = 5.0;

    double val;
    int valid_days = 0;
    int skipped_days = 0;
    int wet_days = 0;

    double total = 0.0;
    double max_rain = 0.0;

    /* Read values until SENTINEL or EOF */
    while (scanf("%lf", &val) == 1) {
        if (val == SENTINEL) {
            break;
        }

        if (val >= 0.0 && val <= CAP_MM) {
            if (valid_days == 0 || val > max_rain) {
                max_rain = val;
            }
            total += val;
            valid_days++;

            if (val >= WET_MM) {
                wet_days++;
            }
        } else {
            skipped_days++;
        }
    }

    double average = (valid_days > 0) ? (total / valid_days) : 0.0;

    printf("Days:     %d\n", valid_days);
    printf("Skipped:  %d\n", skipped_days);
    printf("Total:    %.2f\n", total);
    printf("Average:  %.2f\n", average);
    printf("Max:      %.2f\n", max_rain);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
