/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal plot size and rainfall measurement. */
    const double PLOT_HA = 8.7;
    double rainfall_mm;

    /* Validate the rainfall input before performing calculations. */
    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate rainfall volume and convert the units. */
    const double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    const double litres = volume_m3 * 1000.0;
    const double inches = rainfall_mm / 25.4;

    /* Display all results to two decimal places. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
