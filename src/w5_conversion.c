/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>

#define PLOT_HA 4.3
// this program demonstrates the use of functions in C.
int main(void)
{
    // displays messages and processes user input.
    float rainfall_mm;
    float volume_m3, litres, inches;

    printf("rainfall (mm): ");

    if (scanf("%f", & rainfall_mm) != 1 || rainfall_mm  < 0)
    {
        printf("error: invalid input\n");
        return 1;
    }
    volume_m3 = rainfall_mm * PLOT_HA * 10;
    litres = volume_m3 * 1000;
    inches = rainfall_mm / 25.4;
    printf("volume_m3: %.2f\n", volume_m3);
    printf("litres: %.2f\n", litres);
    printf("inches: %.2f\n", inches);

    return 0;
}
