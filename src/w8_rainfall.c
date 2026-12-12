/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: <PHILIP ONYANGO>
 * Reg: <ENB211-0048/2025>
 */
#include <stdio.h>

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */

 #define SENTINEL -999.0   /* your personal sentinel from the lab sheet */
#define CAP_MM   500.0    /* max valid daily rainfall */
#define WET_MM   1.0      /* threshold for a wet day */
int main(void)
{
     double rain, total = 0.0, max = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    /* Sentinel is tested first: it is not data and must not count as skipped */
    while (scanf("%lf", &rain) == 1 && rain != SENTINEL) {
        if (rain < 0 || rain > CAP_MM) {
            skipped++;
            continue;                 /* ignore invalid reading */
        }
        days++;                       /* counter */
        total += rain;                /* accumulator */
        if (days == 1 || rain > max) {
            max = rain;
        }
        if (rain >= WET_MM) {
            wet_days++;
        }
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    if (days > 0) {                   /* guard the division */
        printf("Average: %.2f\n", total / days);
    } else {
        printf("Average: 0.00\n");
    }
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
