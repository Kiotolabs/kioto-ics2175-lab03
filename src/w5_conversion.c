/*
 * Lab 03 - Week 5: Data Conversion
 * Name: Lewis Kiai Churu
 * Reg: ENB211-0006/2025
 */
#include <stdio.h>

#define PLOT_HA 6.3

int main(void) {
    double mm;

    /* Read one rainfall measurement from the user. */
    if (scanf("%lf", &mm) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Convert rainfall depth into volume and other units. */
    double volume = mm * PLOT_HA * 10.0;

    printf("Volume_m3: %.2f\n", volume);
    printf("Litres: %.2f\n", volume * 1000.0);
    printf("Inches: %.2f\n", mm / 25.4);

    return 0;
}
