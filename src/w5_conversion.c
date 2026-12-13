/*
 * ICS 2175 - Lab 03, Week 5
 * Topic: Variables, constants and conversion
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 4.3;
    double rainfall_mm;

    /* Read rainfall and check that the input is numeric. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth into volume, litres and inches. */
    double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
