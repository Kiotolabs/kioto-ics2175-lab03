/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    const double PLOT_HA = 5.1;
    const double MM_PER_INCH = 25.4;
    const double CUBIC_METRES_PER_MM_PER_HA = 10.0;
    const double LITRES_PER_M3 = 1000.0;

    /* Read the rainfall measurement supplied by the user. */
    double rainfall_mm;

    if (scanf("%lf", &rainfall_mm) != 1 || !isfinite(rainfall_mm)) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth over the plot into cubic metres. */
    const double volume_m3 =
        rainfall_mm * PLOT_HA * CUBIC_METRES_PER_MM_PER_HA;

    /* Convert cubic metres into litres and millimetres into inches. */
    const double litres = volume_m3 * LITRES_PER_M3;
    const double inches = rainfall_mm / MM_PER_INCH;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
