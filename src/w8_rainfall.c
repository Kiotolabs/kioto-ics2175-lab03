/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name:LAURINE WAMBOI KARIUKI
 * Reg: ENB211-0132/2025
 */
#include <stdio.h>

/* Read daily rainfall values (double) until you read your personal SENTINEL.
 * A value is VALID when 0 <= value <= CAP_MM. Other values are skipped (not counted).
 * Ignore anything after the sentinel. Print:
 *   Days: valid count      Skipped: skipped count
 *   Total / Average / Max  (2 decimals; 0.00 when there are no valid days)
 *   Wet_days: valid days with value >= WET_MM */
#include <stdio.h>
#define SENTINEL -7.0
#define CAP_MM 200.0
#define WET_MM 8.0

int main(void)
{
    double value;
    int valid_count = 0;
    int skipped_count = 0;
    int wet_days = 0;
    double total = 0.0;
    double max = 0.0;

    while (scanf("%lf", &value) == 1)
    {
        /* Stop reading and ignore anything after the sentinel */
        if (value == SENTINEL)
        {
            break;
        }

        /* Check if the rainfall value is valid */
        if (value >= 0.0 && value <= CAP_MM)
        {
            if (valid_count == 0 || value > max)
            {
                max = value;
            }

            total += value;
            valid_count++;

            if (value >= WET_MM)
            {
                wet_days++;
            }
        }
        else
        {
            skipped_count++;
        }
    }

    double average = (valid_count > 0) ? (total / valid_count) : 0.0;

    printf("Days: %d\n", valid_count);
    printf("Skipped: %d\n", skipped_count);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
