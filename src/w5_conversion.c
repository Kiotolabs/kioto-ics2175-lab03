/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

#define PLOT_HA 6.8

int main(void)
{
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    /* Reject missing or non-numeric rainfall input. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* One millimetre over one hectare equals ten cubic metres. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
