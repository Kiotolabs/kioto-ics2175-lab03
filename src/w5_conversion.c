/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Ndege Nelly Njeri
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant.
 * TODO 2: read rainfall in mm (double); validate the scanf result.
 * TODO 3: print three lines, each with 2 decimals:
 *         Volume_m3: <mm * PLOT_HA * 10>
 *         Litres:    <volume_m3 * 1000>
 *         Inches:    <mm / 25.4>
 * On bad input print "Error: invalid input" and stop. */
int main(void)
{
    /* Personal plot area in hectares (MY_TASKS.md) */
    const double PLOT_HA = 7.2;

    double mm = 0.0;

    /* Read rainfall in mm and validate scanf and range */
    if (scanf("%lf", &mm) != 1 || mm < 0.0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Compute volume in cubic metres, litres, and rainfall in inches */
    double volume_m3 = mm * PLOT_HA * 10.0;
    double litres = volume_m3 * 1000.0;
    double inches = mm / 25.4;

    /* Print exact labelled lines with 2 decimal places */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres:    %.2f\n", litres);
    printf("Inches:    %.2f\n", inches);

    return 0;
}
