/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

#define PLOT_HA 9.3 /* personal plot size in hectares */

int main(void)
{
    double rainfall_mm;

    /* Read and validate rainfall input */
    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall to volume (m3, litres) and inches */
    double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
