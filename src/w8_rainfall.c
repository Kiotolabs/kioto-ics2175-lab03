/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Kepha Odhiambo Asino
 * Reg: ENB211-0044/2024
 */
#include <stdio.h>

int main(void)
{
    const double SENTINEL = -4;
    const double CAP_MM = 180;
    const double WET_MM = 2;

    double rainfall;
    double total = 0.0;
    double average = 0.0;
    double maximum = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
        {
            break;
        }

        if (rainfall < 0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        days++;
        total += rainfall;

        if (days == 1 || rainfall > maximum)
        {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM)
        {
            wet_days++;
        }
    }

    if (days > 0)
    {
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