/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    /* Personal plot size in hectares. */
    const double PLOT_HA = 7.4;
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    /* Read rainfall and make sure the input is a valid number. */
    if (scanf("%lf", &rainfall_mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth into water volume and other units. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
