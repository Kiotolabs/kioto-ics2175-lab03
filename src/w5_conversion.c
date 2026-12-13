
/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>
#include <math.h>

#define PLOT_HA 3.6

int main(void)
{
    double rainfall_mm;
    double volume_m3;
    double litres;
    double inches;

    /* Read rainfall and reject invalid or negative values. */
    if (scanf("%lf", &rainfall_mm) != 1 ||
        !isfinite(rainfall_mm) || rainfall_mm < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert rainfall into volume, litres and inches. */
    volume_m3 = rainfall_mm * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    /* Display all conversion results to two decimal places. */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
