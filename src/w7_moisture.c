/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Classify soil moisture and determine whether irrigation is needed. */
/* Check the moisture range before applying classification thresholds. */
/* Apply the temperature condition when moisture is classified as Low. */

int main(void)
{
    const int T_DRY = 21;
    const int T_LOW = 36;
    const int T_ADEQ = 61;
    const int TEMP_MIN = 29;

    int moisture;
    int temperature;
    const char *classification;
    const char *irrigate;

    if (scanf("%d%d", &moisture, &temperature) != 2)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < T_DRY)
    {
        classification = "Dry";
        irrigate = "Yes";
    }
    else if (moisture < T_LOW)
    {
        classification = "Low";
        irrigate = (temperature >= TEMP_MIN) ? "Yes" : "No";
    }
    else if (moisture < T_ADEQ)
    {
        classification = "Adequate";
        irrigate = "No";
    }
    else
    {
        classification = "Wet";
        irrigate = "No";
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
