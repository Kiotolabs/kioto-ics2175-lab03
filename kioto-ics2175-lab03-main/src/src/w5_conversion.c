/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

#define PLOT_HA 3.0

int main(void)
{
    double rainfall_mm;
    double area_m2;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall_mm) != 1 || rainfall_mm < 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    area_m2 = PLOT_HA * 10000.0;
    volume_m3 = (rainfall_mm / 1000.0) * area_m2;
    litres = volume_m3 * 1000.0;
    inches = rainfall_mm / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}git pull origin main --allow-unrelated-histories
