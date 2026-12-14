/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>

#define PLOT_HA 2.3

int main(void)
{
    double mm;

    if (scanf("%lf", &mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    double volume_m3 = mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres:    %.2f\n", litres);
    printf("Inches:    %.2f\n", inches);

    return 0;
}
