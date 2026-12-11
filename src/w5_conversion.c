
/*
 * Lab 03 - Week 5: Variables, constants and conversion
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>

#define PLOT_HA 7.9

int main(void)
{
    double rainfall;
    double volume_m3;
    double litres;
    double inches;

    /* Read and validate rainfall */
    if (scanf("%lf", &rainfall) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate water volume and rainfall conversion */
    volume_m3 = rainfall * PLOT_HA * 10.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall / 25.4;

    /* Display results */
    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
