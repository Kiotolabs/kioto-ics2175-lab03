/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

#define PLOT_HA 8.2

int main(void)
{
    double rainfall_mm;
    double volume_m3;

    /* Read rainfall as a decimal value to preserve precision. */
    if (scanf("%lf", &rainfall_mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* One millimetre of rain over one hectare equals 10 cubic metres. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", volume_m3 * 1000.0);
    printf("Inches: %.2f\n", rainfall_mm / 25.4);

    return 0;
}