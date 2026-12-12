
/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal plot area in hectares. */
#define PLOT_HA 4.4

int main(void)
{
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    /* Read rainfall measurement in millimetres. */
    printf("Enter rainfall in mm: ");

    if (scanf("%lf", &rainfall_mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall into volume, litres and inches. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    /* Display all calculated values to two decimal places. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
