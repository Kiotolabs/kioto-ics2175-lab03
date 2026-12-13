/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 23;
    const int T_LOW = 36;
    const int T_ADEQ = 61;
    const int TEMP_MIN = 32;

    int moisture;
    int temperature;
    const char *classification;
    const char *irrigation;

    /* Read moisture percentage and temperature. */
    if (scanf("%d%d", &moisture, &temperature) != 2)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Moisture percentages must be between 0 and 100. */
    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture using the personal threshold values. */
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

    /* Irrigate when dry, or when moisture is low and temperature is high. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
    {
        irrigation = "Yes";
    }
    else
    {
        irrigation = "No";
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigation);

    return 0;
}
