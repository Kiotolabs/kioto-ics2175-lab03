/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: NDEGE NELLY NJERI
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 7.2;
    double mm;
    double volume_m3;
    double litres;
    double inches;

    /* Read rainfall in mm and reject non-numeric input */
    if (scanf("%lf", &mm) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall depth into plot volume, litres, and inches */
    volume_m3 = mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
