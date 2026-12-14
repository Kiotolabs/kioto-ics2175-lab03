/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Felistas wanjira
 * Reg: ENB211-0008/2025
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
    const double PLOT_HA = 7.2;
    double rainfall_mm;

    if (scanf("%lf", &rainfall_mm) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    double volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", volume_m3 * 1000.0);
    printf("Inches: %.2f\n", rainfall_mm / 25.4);
    return 0;
}
