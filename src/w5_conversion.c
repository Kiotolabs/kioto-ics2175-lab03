/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: SHARON WANJIRU
 * Reg: ENB211-0016/2024
 */
#include <stdio.h>


 #define PLOT_HA 4.2

int main(void)
{
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    // TODO 2: read rainfall in mm (double); validate the scanf result.
    printf("Enter rainfall (mm): ");
    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    // TODO 3: print three lines, each with 2 decimals
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
