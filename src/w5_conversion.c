
/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 8.7;
    double rainfall_mm;

    /* Read rainfall depth in millimetres from the user. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Convert rainfall depth into water volume over the plot. */
    double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
