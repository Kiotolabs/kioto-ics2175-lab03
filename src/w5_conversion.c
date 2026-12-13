/*
 * ICS 2175 - Laboratory 03
 * Week 5: Variables, Constants and Conversion
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

#define PLOT_HA 7.3

int main(void)
{
    double mm, volume_m3, litres, inches;

    /* Read rainfall and validate the input. */
    if (scanf("%lf", &mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate rainfall volume over the farm plot. */
    volume_m3 = mm * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    inches = mm / 25.4;

    /* Display the converted measurements. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
