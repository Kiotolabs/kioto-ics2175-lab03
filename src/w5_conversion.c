/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2020
 * Week 5 - Unit Conversion
 */
#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 5.7;
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth over the plot into cubic metres. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    /* Display the converted measurements to two decimal places. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
