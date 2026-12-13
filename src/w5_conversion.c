/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Mwaniki Jonathan Maritawa
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>

#define PLOT_HA 3.3

/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant.
 * TODO 2: read rainfall in mm (double); validate the scanf result.
 * TODO 3: print three lines, each with 2 decimals:
 *         Volume_m3: <mm * PLOT_HA * 10>
 *         Litres:    <volume_m3 * 1000>
 *         Inches:    <mm / 25.4>
 * On bad input print "Error: invalid input" and stop. */
int main(void)
{
    double mm;
    //Validate rainfall input before calculating conversions
    if (scanf("%lf", &mm) !=1|| mm < 0.0){
            printf("Error: invalid input\n");
    return 1;
    }
    double volume_m3 = mm * PLOT_HA * 10.0;
    //Convert rainfall to cubic metres,litres and inches
    double litres = volume_m3 *1000;
    double inches = mm /25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
