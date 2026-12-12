/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 5.3;
    double rainfall_mm;
    double volume_m3;

    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth over the plot into cubic metres. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;

    /* Convert cubic metres to litres and millimetres to inches. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", volume_m3 * 1000.0);
    printf("Inches: %.2f\n", rainfall_mm / 25.4);

    return 0;
}
