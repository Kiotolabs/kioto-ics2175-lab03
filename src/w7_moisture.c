/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Festus Maina
 * Reg: ENB211-0003/2025
 */

#include <stdio.h>

#define T_DRY 20
#define T_LOW 31
#define T_ADEQ 52
#define TEMP_MIN 26

int main(void)
{
    int moisture;
    int temperature;
    const char *moisture_class;
    const char *irrigate;

    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture using the personalised threshold values. */
    if (moisture < T_DRY)
    {
        moisture_class = "Dry";
    }
    else if (moisture < T_LOW)
    {
        moisture_class = "Low";
    }
    else if (moisture < T_ADEQ)
    {
        moisture_class = "Adequate";
    }
    else
    {
        moisture_class = "Wet";
    }

    /* Irrigation depends on moisture and, for low moisture, temperature. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
    {
        irrigate = "Yes";
    }
    else
    {
        irrigate = "No";
    }

    printf("Class: %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
