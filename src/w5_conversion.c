/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

const double PLOT_HA = 7.0;          /* plot size in hectares (constant) */

int main(void)
{
    double mm, volume_m3, litres, inches;

    printf("Enter rainfall (mm): ");
    if (scanf("%lf", &mm) != 1 || mm < 0) {      /* read and validate */
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = mm * PLOT_HA * 10.0;             /* 1 mm over 1 ha = 10 m3 */
    litres = volume_m3 * 1000.0;
    inches = mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);
    return 0;
}
