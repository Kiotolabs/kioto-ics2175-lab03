/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w5_conversion.c
 */
#include <stdio.h>

#define PLOT_HA 1.9

int main(void)
{
    double rain_mm;

    printf("Enter rainfall (mm): ");
    if (scanf("%lf", &rain_mm) != 1 || rain_mm < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    double volume_m3 = rain_mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = rain_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
