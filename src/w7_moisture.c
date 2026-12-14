
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

#define T_DRY 23
#define T_LOW 36
#define T_ADEQ 54
#define TEMP_MIN 29

int main(void)
{
    int moisture, temperature;
    const char *soil_class;
    const char *irrigate;

    /* Read moisture percentage and temperature */
    scanf("%d", &moisture);
    scanf("%d", &temperature);

    /* Validate moisture percentage */
    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 0;
    }

    /* Classify soil moisture */
    if (moisture < T_DRY)
    {
        soil_class = "Dry";
    }
    else if (moisture < T_LOW)
    {
        soil_class = "Low";
    }
    else if (moisture < T_ADEQ)
    {
        soil_class = "Adequate";
    }
    else
    {
        soil_class = "Wet";
    }

    /* Determine whether irrigation is required */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
    {
        irrigate = "Yes";
    }
    else
    {
        irrigate = "No";
    }

    /* Display results */
    printf("Class: %s\n", soil_class);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
