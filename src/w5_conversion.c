/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Convert rainfall depth into water volume for the assigned plot. */
/* Validate the input before performing the unit conversions. */
/* Display the calculated volume, litres and inches. */

int main(void)
{
    const double PLOT_HA = 3.3;
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall_mm) != 1)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
