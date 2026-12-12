/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: <YOUR FULL NAME>
 * Reg: <YOUR REGISTRATION NUMBER>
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
    double rainfall;
    double area;
    double volume_m3;
    double litres;
    double inches;

    /* Read rainfall in millimetres */
    printf("Enter rainfall in mm: ");

    if (scanf("%lf", &rainfall) != 1 || rainfall < 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert plot area from hectares to square metres */
    area = PLOT_HA * 10000.0;

    /* Calculate water volume in cubic metres */
    volume_m3 = area * (rainfall / 1000.0);

    /* Convert cubic metres into litres */
    litres = volume_m3 * 1000.0;

    /* Convert rainfall from millimetres to inches */
    inches = rainfall / 25.4;

    /* Display calculated results */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
