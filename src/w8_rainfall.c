/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: NDEGE NELLY NJERI
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

/* Personal Week 8 constants */
#define SENTINEL  -8.0
#define CAP_MM    150.0
#define WET_MM    10.0

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
int main(void)
{
    double val = 0.0;
    int valid_days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_val = 0.0;

    while (scanf("%lf", &val) == 1) {
        /* Stop immediately on sentinel; do not process it or anything after it */
        if (val == SENTINEL) {
            break;
        }

        /* Validate range 0.0 .. CAP_MM (note: negative values other than SENTINEL are skipped) */
        if (val < 0.0 || val > CAP_MM) {
            skipped++;
            continue;
        }

        /* Record valid reading */
        if (valid_days == 0 || val > max_val) {
            max_val = val;
        }
        valid_days++;
        total += val;

        if (val >= WET_MM) {
            wet_days++;
        }
    }

    double average = 0.0;
    double out_max = 0.0;
    if (valid_days > 0) {
        average = total / valid_days;
        out_max = max_val;
    }

    printf("Days:     %d\n", valid_days);
    printf("Skipped:  %d\n", skipped);
    printf("Total:    %.2f\n", total);
    printf("Average:  %.2f\n", average);
    printf("Max:      %.2f\n", out_max);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}


