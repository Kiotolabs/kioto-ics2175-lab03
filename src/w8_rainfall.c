/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>

#define SENTINEL -6
#define CAP_MM 200
#define WET_MM 10
// processes rainfall measurements recorded in millimeters.
int main(void)
{
    //calculates and displays the rainfall results.
    double rainfall;
    double total = 0.0, average = 0.0, maximum = 0.0;

    int days = 0;
    int skipped = 0;
    int wet_days =0;

    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
        {
            break;
        }

        if (rainfall >= 0 && rainfall <= CAP_MM)
        {
            total += rainfall; days ++;
            if (days == 1 || rainfall > maximum)
            {
                maximum = rainfall;
            }
            if (rainfall >= WET_MM)
            {
                wet_days++;
            }
        }
        else
        {
            skipped ++;
        }
    }
    if (days > 0)

    {
        average = total / days;
    }

    printf("Days: %d\n", days);
    printf("skipped: %d\n", skipped);
    printf("total: %.2f\n", total);
    printf("average: %.2f\n", average);
    printf("max: %.2f\n", maximum);
    printf("wet_days: %d\n", wet_days);

    return 0;
}
