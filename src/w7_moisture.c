/*
 * ICS 2175 - Laboratory 03
 * Week 7: Selection Using If and Else-If
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

#define T_DRY 21
#define T_LOW 32
#define T_ADEQ 57
#define TEMP_MIN 30

int main(void)
{
    int moisture, temperature;
    const char *classification;
    int irrigate = 0;

    /* Read the moisture percentage and temperature. */
    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Ensure the moisture percentage is within the valid range. */
    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify soil moisture using the personal thresholds. */
    if (moisture < T_DRY)
    {
        classification = "Dry";
        irrigate = 1;
    }
    else if (moisture < T_LOW)
    {
        classification = "Low";

        /* Low moisture requires irrigation at or above TEMP_MIN. */
        if (temperature >= TEMP_MIN)
            irrigate = 1;
    }
    else if (moisture < T_ADEQ)
    {
        classification = "Adequate";
    }
    else
    {
        classification = "Wet";
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
