/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Saddimbah Phaizard
 * Reg: ENB211-0060/2025
 */

#include <stdio.h>

#define T_DRY 20
#define T_LOW 37
#define T_ADEQ 61
#define TEMP_MIN 26

int main(void)
{
    /* Input values */
    int moisture;
    int temperature;

    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Validate moisture range */
    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Moisture classification */
    if (moisture < T_DRY)
    {
        printf("Class: Dry\n");
    }
    else if (moisture < T_LOW)
    {
        printf("Class: Low\n");
    }
    else if (moisture < T_ADEQ)
    {
        printf("Class: Adequate\n");
    }
    else
    {
        printf("Class: Wet\n");
    }

    /* Irrigation decision */
    if (moisture < T_DRY ||
       (moisture < T_LOW && temperature >= TEMP_MIN))
    {
        printf("Irrigate: Yes\n");
    }
    else
    {
        printf("Irrigate: No\n");
    }

    return 0;
}