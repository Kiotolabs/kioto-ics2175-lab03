/*
 * Lab 03 - Week 5: Rainfall to water volume
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>

/* Constant: size of my plot in hectares */
#define PLOT_HA 9.0

int main(void)
{
    double rainfall_mm, area_m2, volume_m3, litres, inches;

    /* Read rainfall and reject bad or negative input */
    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* 1 hectare = 10000 square metres */
    area_m2 = PLOT_HA * 10000.0;

    /* Depth in metres times area gives volume in cubic metres */
    volume_m3 = area_m2 * (rainfall_mm / 1000.0);

    /* 1 cubic metre = 1000 litres, so Litres is exactly 1000 x Volume_m3 */
    litres = volume_m3 * 1000.0;

    /* 1 inch = 25.4 mm */
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);
    return 0;
}
