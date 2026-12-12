/*
 * Lab 03 - Week 5: Variables, constants and conversions
 * Name: Saddimbah Phaizard
 * Reg: ENB211 0060/2025
 */

#include <stdio.h>

#define PLOT_HA 1.6

int main(void)
{
    /* Store rainfall entered by the user */
    double rainfall_mm;

    /* Output values */
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall_mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}