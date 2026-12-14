
/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

int main(void)
{
    const double PLOT_HA = 7.8;
    double mm;
    double volume_m3;
    double litres;
    double inches;

    printf("Enter rainfall in mm: ");

    if (scanf("%lf", &mm) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = mm * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    inches = mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
