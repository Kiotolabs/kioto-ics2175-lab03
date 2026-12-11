/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

#define SENTINEL -8     /* value that ends the input */
#define CAP_MM   140    /* largest valid daily rainfall */
#define WET_MM   6      /* a wet day is at least this much */

int main(void)
{
    double rain;
    double total = 0.0;     /* accumulator */
    double max = 0.0;
    double average = 0.0;
    int days = 0;           /* counter: valid days */
    int skipped = 0;        /* counter: invalid values */
    int wet_days = 0;

    /* the sentinel is tested in the loop condition, before the validity
     * check, because -8 is also below 0 */
    while (scanf("%lf", &rain) == 1 && rain != SENTINEL) {
        if (rain < 0 || rain > CAP_MM) {
            skipped++;
            continue;                    /* skip invalid value */
        }
        days++;
        total += rain;
        if (rain > max) {
            max = rain;
        }
        if (rain >= WET_MM) {
            wet_days++;
        }
    }

    if (days > 0) {                      /* never divide by zero */
        average = total / days;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
