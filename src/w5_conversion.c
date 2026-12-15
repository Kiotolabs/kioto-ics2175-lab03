/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>

/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant */
const double PLOT_HA = 2.8;

int main(void)
{
    double rain_mm;
    double volume_m3;
    double litres;
    double inches;

    /* TODO 2: read rainfall in mm (double), validate the scanf result */
    if (scanf("%lf", &rain_mm) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Calculate volume in cubic metres, litres, and rainfall in inches */
    volume_m3 = rain_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rain_mm / 25.4;

    /* TODO 3: print three lines, each with 2 decimals */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}