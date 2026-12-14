/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: HAGREAVES ODHIAMBO
 * Reg: ENB/211/0061/2025
 */
#include <stdio.h>
const double SENTINEL = -7.0;
const double CAP_MM   = 180.0;
const double WET_MM   = 6.0;


/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
int main(void)
{
    double val;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max = 0.0;
    while (scanf("%lf", &val) == 1) {
        if (val == SENTINEL) {
            break;
        }

        if (val < 0.0 || val > CAP_MM) {
            skipped++;
            continue;
        }

        if (days == 0 || val > max) {
            max = val;
        }
        days++;
        total += val;
        if (val >= WET_MM) {
            wet_days++;
        }
    }

    double average = (days > 0) ? (total / days) : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
