/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Mwaniki Jonathan Maritawa
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>

#define SENTINEL -9
#define CAP_MM 180
#define WET_MM 7

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
int main(void)
{
    double val, total = 0.0, max_val = 0.0;
    int days = 0, skipped = 0, wet_days = 0;
    while (scanf("%lf", &val) == 1){
            /* Stop at the sentinel or skip out-of-range values*/
            if ((int)val == SENTINEL && val == (double)SENTINEL){
                    break;
            }
            if (val < 0.0 || val > (double)CAP_MM){
                    skipped++;
            continue;
            }
    /*Accumulate valid rainfall readings and track max/wet days*/
            if (days == 0 || val > max_val){
                    max_val = val;
            }
            if (val>= (double)WET_MM){
                    wet_days++;
            }
            total += val;
            days++;
    }

    double avg = (days > 0) ? (total / days) : 0.0;
    double out_max = (days > 0) ? max_val : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", avg);
    printf("Max: %.2f\n", out_max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
