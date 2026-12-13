/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */

#include <stdio.h>

#define PLOT_HA 6.1

int main(void)
{
    double rainfall;
    double volume_m3;
    double litres;
    double inches;

    printf("Enter rainfall in mm: ");

    /* Validate that rainfall input is a non-negative number */
    if (scanf("%lf", &rainfall) != 1 || rainfall < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth into volume (m^3 and litres) and inches */
    volume_m3 = rainfall * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    inches = rainfall / 25.4;

    /* Display formatted conversion results */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
