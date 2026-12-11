/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>

/* Convert rainfall depth into water volume over the specified plot area. */
/* Convert the volume into litres and the rainfall depth into inches. */


#define PLOT_HA 1.8

int main(void)
{
    double rainfall;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall) != 1)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    volume_m3 = rainfall * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
