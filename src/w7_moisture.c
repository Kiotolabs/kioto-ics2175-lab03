/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: OMONDI FAVOUR SHEKINAH
 * Reg: ENB211-0119/2025
 */
#include <stdio.h>

#define T_DRY 17
#define T_LOW 27
#define T_ADEQ 52
#define TEMP_MIN 28

int main(void)
{
    int moisture, temperature;

    if (scanf("%d%d", &moisture, &temperature) != 2)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Assign a moisture class using the specified thresholds. */
    const char *classification;

    if (moisture < T_DRY)
        classification = "Dry";
    else if (moisture < T_LOW)
        classification = "Low";
    else if (moisture < T_ADEQ)
        classification = "Adequate";
    else
        classification = "Wet";

    /* Irrigate when soil is dry, or low with sufficient temperature. */
    int irrigate = moisture < T_DRY ||
                   (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
