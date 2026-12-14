/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Victor Koome Mutwiri
 * Reg: ENB/211/0042/25
 */
#include <stdio.h>

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */

int main(void) {
    const double SENTINEL = -7.0;
    const double CAP_MM = 180.0;
    const double WET_MM = 5.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_val = 0.0;
    double value = 0.0;

    while (scanf("%lf", &value) == 1) {
        if (value == SENTINEL) {
            break;
        }

        if (value >= 0.0 && value <= CAP_MM) {
            if (days == 0 || value > max_val) {
                max_val = value;
            }
            total += value;
            days++;
            if (value >= WET_MM) {
                wet_days++;
            }
        } else {
            skipped++;
        }
    }

    double average = (days > 0) ? (total / days) : 0.0;

    printf("Days:     %d\n", days);
    printf("Skipped:  %d\n", skipped);
    printf("Total:    %.2f\n", total);
    printf("Average:  %.2f\n", average);
    printf("Max:      %.2f\n", max_val);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
