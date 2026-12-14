/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: <Joan Nyokabi Murungi>
 * Reg: <ENB211-0014/2025>
 */
#include <stdio.h>
#define PLOT_HA 3.5
/* TODO 1: declare PLOT_HA (your personal value, see MY_TASKS.md) as a constant.
 * TODO 2: read rainfall in mm (double); validate the scanf result.
 * TODO 3: print three lines, each with 2 decimals:
 *         Volume_m3: <mm * PLOT_HA * 10>
 *         Litres:    <volume_m3 * 1000>
 *         Inches:    <mm / 25.4>
 * On bad input print "Error: invalid input" and stop. */
int main(void)
{
    int rainfall_in_mm ;

    printf("Rainfall in mm :");
    if (scanf(" %d" , & rainfall_in_mm) !=1||rainfall_in_mm<0){
        printf("Error: invalid input\n");
        return 1;
    }
    float volume_m3 = rainfall_in_mm * PLOT_HA * 10;
    float litres = volume_m3 * 1000;
    float inches = rainfall_in_mm / 25.4;

    printf("Volume_m3: %.2f",volume_m3);
    printf("Litres: %.2f", litres);
    printf("Inches: %.2f", inches);



    return 0;
}
