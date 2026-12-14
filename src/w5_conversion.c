/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Newton Otieno
 * Reg: ENB211-0117/2025
 */
#include <stdio.h>

#define PLOT_HA 2.8

int main(void)
{
    double rainfall;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth over the plot into cubic metres. */
    volume_m3 = rainfall * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    /* Convert millimetres of rainfall into inches. */
    inches = rainfall / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
