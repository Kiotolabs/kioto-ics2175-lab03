/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: BRIYAN MWENDWA MAKETE
 * Reg: ENB211-0027/2025
 */
#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 7.7;
    double rainfall_mm;
    double volume_m3;

    /* Read and validate the rainfall measurement. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall over the plot into volume, litres and inches. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", volume_m3 * 1000.0);
    printf("Inches: %.2f\n", rainfall_mm / 25.4);

    return 0;
}
