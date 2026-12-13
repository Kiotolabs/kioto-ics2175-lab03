/*
 * ICS 2175 - Laboratory 03
 * Week 8: Sentinel-Controlled Rainfall Loop
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

#define SENTINEL -2
#define CAP_MM 110
#define WET_MM 3

int main(void)
{
    double rainfall;
    double total = 0.0;
    double average = 0.0;
    double maximum = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    /* Read rainfall measurements until the sentinel is encountered. */
    while (scanf("%lf", &rainfall) == 1)
    {
        /* Stop immediately when the sentinel is entered. */
        if (rainfall == SENTINEL)
            break;

        /* Ignore values outside the accepted rainfall range. */
        if (rainfall < 0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        /* Accumulate valid rainfall measurements. */
        total += rainfall;
        days++;

        /* Keep track of the highest rainfall measurement. */
        if (days == 1 || rainfall > maximum)
            maximum = rainfall;

        /* Count days with rainfall meeting the wet-day threshold. */
        if (rainfall >= WET_MM)
            wet_days++;
    }

    /* Calculate the average only when valid days exist. */
    if (days > 0)
        average = total / days;

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", average);
    printf("Max: %.2f\n", maximum);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}
