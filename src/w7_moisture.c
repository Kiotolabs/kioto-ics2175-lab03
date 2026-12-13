/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

#define T_DRY 22
#define T_LOW 33
#define T_ADEQ 48
#define TEMP_MIN 29

int main(void)
{
    int moisture;
    int temperature;
    const char *classification;
    const char *irrigate;

    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Moisture percentages must remain within the 0 to 100 range. */
    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Check thresholds in ascending order to assign the correct class. */
    if (moisture < T_DRY)
    {
        classification = "Dry";
    }
    else if (moisture < T_LOW)
    {
        classification = "Low";
    }
    else if (moisture < T_ADEQ)
    {
        classification = "Adequate";
    }
    else
    {
        classification = "Wet";
    }

    /* Irrigation depends on moisture level and the temperature condition. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
    {
        irrigate = "Yes";
    }
    else
    {
        irrigate = "No";
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}