/*
- Lab 03 - Week 8: Sentinel-controlled loop
- Name: Reye Alfred Kegode
- Reg: ENB211-0030/2025
 */
#include <stdio.h>

#define SENTINEL -5.0
#define CAP_MM 190.0
#define WET_MM 7.0

/* Read daily rainfall values (double) until you read your personal SENTINEL.
- A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
- Ignore anything after the sentinel. Print:
-   Days: valid count      Skipped: skipped count
-   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
-   Wet_days: valid days with value >= WET_MM */
int main(void)
{
    double value = 0.0;
    int valid_days = 0;
    int skipped_count = 0;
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
            skipped_count++;
        }
    }

    double average = (valid_days > 0) ? (total / valid_days) : 0.0;
    double max_output = (valid_days > 0) ? max_val : 0.0;

    printf("Days: %d      Skipped: %d\n", valid_days, skipped_count);
    printf("Total: %.2f  Average: %.2f  Max: %.2f\n", total, average, max_output);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
