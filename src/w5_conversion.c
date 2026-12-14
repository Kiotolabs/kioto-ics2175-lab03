/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>

#define PLOT_HA 7.6

int main(void)
{
    double mm, volume_m3;

    if (scanf("%lf", &mm) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* One millimetre of rainfall over one hectare gives 10 cubic metres. */
    volume_m3 = mm * PLOT_HA * 10;

    /* Convert the calculated volume from cubic metres to litres. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", volume_m3 * 1000);
    printf("Inches: %.2f\n", mm / 25.4);

    return 0;
}
