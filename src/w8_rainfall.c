/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: SHARON WANJIRU
 * Reg: ENB211-0016/2024
 */
#include <stdio.h>

#include <stdio.h>

#define SENTINEL -9
#define CAP_MM 140
#define WET_MM 10

int main(void)
{
    double rainfall;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;
    double total = 0.0;
    double max_rain = 0.0;

    while (scanf("%lf", &rainfall) == 1) {

        if (rainfall == SENTINEL) {
            break;
        }

        if (rainfall < 0 || rainfall > CAP_MM) {
            skipped++;
            continue;
        }

        days++;
        total += rainfall;

        if (rainfall > max_rain) {
            max_rain = rainfall;
        }

        if (rainfall >= WET_MM) {
            wet_days++;
        }
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);

    if (days > 0) {
        printf("Average: %.2f\n", total / days);
        printf("Max: %.2f\n", max_rain);
    } else {
        printf("Average: 0.00\n");
        printf("Max: 0.00\n");
    }

    printf("Wet_days: %d\n", wet_days);

    return 0;
}
