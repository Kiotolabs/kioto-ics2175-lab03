/*
 * ICS 2175 - Lab 03, Week 8
 * Topic: Sentinel-controlled loops
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>

#define SENTINEL -5
#define CAP_MM 110
#define WET_MM 10

int main(void)
{
    double rainfall;
    double total = 0.0;
    double maximum = 0.0;
    double average = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Continue reading until the sentinel is encountered. */
    while (scanf("%lf", &rainfall) == 1) {
        if (rainfall == SENTINEL) {
            break;
        }

        /* Count invalid measurements without including them. */
        if (rainfall < 0.0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum) {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    if (days > 0) {
        average = total / days;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
