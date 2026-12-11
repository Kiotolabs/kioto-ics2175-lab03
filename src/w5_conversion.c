/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>

/* Personal plot area in hectares, generated for this student. */
#define PLOT_HA 3.3

int main(void)
{
    double rainfall_mm;

    /* Read and validate the rainfall measurement. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth into volume, litres and inches. */
    const double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    const double litres = volume_m3 * 1000.0;
    const double inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
