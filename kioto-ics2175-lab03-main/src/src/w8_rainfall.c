/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

#define SENTINEL -7
#define CAP_MM 150
#define WET_MM 4

int main(void)
{
    double rainfall;
    double total = 0.0;
    double max = 0.0;
    int days = 0;
    int skipped = 0;
    int wet_days = 0;

    while (scanf("%lf", &rainfall) == 1)
    {
        if (rainfall == SENTINEL)
            break;

        if (rainfall < 0 || rainfall > CAP_MM)
        {
            skipped++;
            continue;
        }

        total += rainfall;
        days++;

        if (days == 1 || rainfall > max)
            max = rainfall;

        if (rainfall >= WET_MM)
            wet_days++;
    }

    if (days == 0)
    {
        printf("No valid days\n");
        return 0;
    }

    printf("Days: %d\n", days);
    printf("Skipped: %d\n", skipped);
    printf("Total: %.2f\n", total);
    printf("Average: %.2f\n", total / days);
    printf("Max: %.2f\n", max);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}