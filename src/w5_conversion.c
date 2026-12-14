/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Fred Emanuel Otieno
 * Reg: ENB211-0058/2025
 */
#include <stdio.h>
/* Check that rainfall was successfully read before calculating. */
/* Convert rainfall depth into volume, litres and inches. */

int main(void)
{
    const double PLOT_HA = 5.1;
    double rainfall_mm;

    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
