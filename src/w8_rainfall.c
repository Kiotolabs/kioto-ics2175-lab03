/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

#define SENTINEL -9.0
#define CAP_MM 120.0
#define WET_MM 8.0

int main(void)
{
    double reading;
    double total = 0.0;
    double max_rain = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read daily rainfall until sentinel is encountered */
    while (scanf("%lf", &reading) == 1 && reading != SENTINEL) {
        if (reading < 0.0 || reading > CAP_MM) {
            skipped++;
            continue;
        }
        total += reading;
        if (days == 0 || reading > max_rain) {
            max_rain = reading;
        }
        if (reading >= WET_MM) {
            wet_days++;
        }
        days++;
    }

    /* Guard division by zero when no valid days were recorded */
    double average = (days > 0) ? (total / days) : 0.0;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", max_rain);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
