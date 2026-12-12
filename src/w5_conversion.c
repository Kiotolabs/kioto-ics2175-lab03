/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: MERCY MORAA MARINDI
 * Reg: ENB211-0057/2025
 */

#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 4.2;
    double mm;

    if (scanf("%lf", &mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    double volume_m3 = mm * PLOT_HA * 10;
    double litres = volume_m3 * 1000;
    double inches = mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
