/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Kepha Odhiambo Asino
 * Reg: ENB211-0044/2024
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 22;
    const int T_LOW = 33;
    const int T_ADEQ = 50;
    const int TEMP_MIN = 28;

    int moisture, temperature;
    const char *classification;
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
