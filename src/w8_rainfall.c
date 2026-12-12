
/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>

#define SENTINEL -6
#define CAP_MM 130
#define WET_MM 5

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average;
    double max = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall values until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1) {

        if (rainfall == SENTINEL) {
            break;
        }

        /* Skip rainfall values outside the permitted range. */
        if (rainfall < 0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        /* Accumulate valid rainfall and count the recorded days. */
        total += rainfall;
        days++;

        /* Track the highest rainfall recorded. */
        if (days == 1 || rainfall > max) {
            max = rainfall;
        }

        /* Count days with rainfall of at least the wet threshold. */
        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    /* Calculate the average, avoiding division by zero. */
    average = (days > 0) ? total / days : 0.0;

    /* Display the rainfall summary. */
    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
