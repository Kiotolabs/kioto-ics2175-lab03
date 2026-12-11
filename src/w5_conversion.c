/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal plot size in hectares and the rainfall input in millimetres. */
    const double PLOT_HA = 2.5;
    double rainfall_mm;

    /* Reject input that cannot be read as a floating-point number. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* One millimetre over one hectare produces 10 cubic metres. */
    const double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    const double litres = volume_m3 * 1000.0;
    const double inches = rainfall_mm / 25.4;

    /* Display the calculated volume and converted rainfall. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
