/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

#define PLOT_HA 2.7   /* my plot size in hectares */

int main(void)
{
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    printf("Enter rainfall (mm): ");
    /* scanf returns 1 if it read one number; also reject negative rainfall */
    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = rainfall_mm * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);
    return 0;
}

