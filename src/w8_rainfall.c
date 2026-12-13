/*
 * Lab 03 - Week 8: Daily rainfall with sentinel
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>

/* My personal constants */
#define SENTINEL -3
#define CAP_MM 130
#define WET_MM 6

int main(void)
{
    double rain, total = 0.0, max = 0.0;
    int days = 0, skipped = 0, wet_days = 0;

    /* The sentinel is tested in the loop condition so it is never
       processed as data (it is negative, so it must not count as skipped) */
    while (scanf("%lf", &rain) == 1 && rain != SENTINEL) {
        if (rain < 0 || rain > CAP_MM) {
            skipped++;                /* invalid reading: ignore it */
            continue;
        }
        days++;                       /* counter of valid days */
        total += rain;                /* accumulator */
        if (days == 1 || rain > max) {
            max = rain;               /* track the highest reading */
        }
        if (rain >= WET_MM) {
            wet_days++;
        }
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    if (days > 0) {                   /* never divide by zero */
        printf("Average: %.2f\n", total / days);
    } else {
        printf("Average: 0.00\n");
    }
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);
    return 0;
}
