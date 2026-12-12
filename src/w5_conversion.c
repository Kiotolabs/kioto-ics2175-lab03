/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

#define PLOT_HA 8.4

int main(void)
{
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    printf("Enter rainfall in mm: ");

    /* Validate input and reject negative rainfall values. */
    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall into volume, litres and inches. */
    volume_m3 = rainfall_mm * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}