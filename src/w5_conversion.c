/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Week 5: Rainfall Conversion
*/

#include <stdio.h>

#define PLOT_HA 1.8
#define SQM_PER_HA 10000.0

int main(void)
{
    double rainfall;
    double volume_m3;
    double litres;
    double inches;

    if (scanf("%lf", &rainfall) != 1 || rainfall < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    volume_m3 = rainfall * (PLOT_HA * SQM_PER_HA) / 1000.0;
    litres = volume_m3 * 1000.0;
    inches = rainfall / 25.4;

    printf("Volume_m3: %.2f\n", volume_m3);
    printf("Litres: %.2f\n", litres);
    printf("Inches: %.2f\n", inches);

    return 0;
}
