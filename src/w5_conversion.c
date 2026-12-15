/*
- Lab 03 - Week 5: Variables, constants and conversion
- Name: BENEDICT MBATI
- Reg: ENB/211/0056/2025
 */
#include <stdio.h>

/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant.
- TODO 2: read rainfall in mm (double); validate the scanf result.
- TODO 3: print three lines, each with 2 decimals:
-         Volume_m3: <mm * PLOT_HA * 10>
-         Litres:    <volume_m3 * 1000>
-         Inches:    <mm / 25.4>
- On bad input print "Error: invalid input" and stop. */

int main(void) {
    /* Personal plot area constant in hectares */
    const double PLOT_HA = 6.1;
    double mm;

    /* Read rainfall in millimetres and validate input */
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
