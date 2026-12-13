/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    const double SENTINEL = -9.0;
    const double CAP_MM = 160.0;
    const double WET_MM = 8.0;

    double rainfall;
    double total = 0.0;
    double average = 0.0;
    double maximum = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Continue reading rainfall until the sentinel is entered. */
    while (scanf("%lf", &rainfall) == 1)
    {
        /* Stop immediately at the sentinel. */
        if (rainfall == SENTINEL)
        {
            break;
        }

        /* Count values outside the accepted rainfall range as skipped. */
        if (rainfall < 0.0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        /* Update statistics using only valid rainfall readings. */
        total += rainfall;
        days++;

        if (days == 1 || rainfall > maximum)
        {
            maximum = rainfall;
        }

        if (rainfall >= WET_MM)
        {
            wet_days++;
        }
    }

    /* Avoid division by zero when no valid readings were entered. */
    if (days > 0)
    {
        average = total / days;
    }

    printf("Days: %d Skipped: %d\n", days, skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
