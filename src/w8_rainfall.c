/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: <JOAN NYOKABI MURUNGI>
 * Reg: <ENB211-0014/2025>
 */
#include <stdio.h>

#define SENTINEL -6
#define CAMP_MM 200
#define WET_MM 8

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
int main(void)
{
    double val;
    int valid_days = 0;
    int skipped_days = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_val = 0.0;

    while (scanf("%lf",&val) == 1){
        if (val == SENTINEL){
            break;
        }
        if(val >= 0.0 && val <= CAMP_MM){
            valid_days++;
            total += val;
            if(valid_days == 1 || val > max_val){
                max_val = val;
            }
            if(val>= WET_MM){
                wet_days++;
            }
        }else{
            skipped_days++;
        }
    }
    double average = (valid_days > 0)? (total/valid_days): 0.0;
    double max_out = (valid_days > 0) ? max_val : 0.0;

    printf("Days: %d\n", valid_days);
    printf("Skipped: %d\n", skipped_days);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %>2f\n", max_out);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
