/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Reye Alfred Kegode
 * Reg: ENB211-0030/2025
 */
#include <stdio.h>

/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant.
 * TODO 2: read rainfall in mm (double); validate the scanf result.
 * TODO 3: print three lines, each with 2 decimals:
 *         Volume_m3: <mm * PLOT_HA * 10>
 *         Litres:    <volume_m3 * 1000>
 *         Inches:    <mm / 25.4>
 * On bad input print "Error: invalid input" and stop. */
#define PLOT_HA 8.6

int main(void)
{
    double mm;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &mm) != 1 || mm < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres:    %.2f\n", litres);
    printf("Inches:    %.2f\n", inches);

    return 0;
}
