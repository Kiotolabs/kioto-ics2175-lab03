/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
 */
#include <stdio.h>

#define PLOT_HA 8.5

int main(void)
{
    double rainfall, volume_m3;

    if (scanf("%lf", &rainfall) != 1 || rainfall < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = rainfall * PLOT_HA * 10.0;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", volume_m3 * 1000.0);
    printf("Inches: %.2f\n", rainfall / 25.4);

    return 0;
}

/* Convert rainfall depth into volume and other useful units. */
/* Validate the input before performing the calculations. */
