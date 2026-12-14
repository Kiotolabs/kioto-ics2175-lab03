/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Newton Otieno
 * Reg: ENB211-0117/2025
 */
#include <stdio.h>

#define T_DRY 20
#define T_LOW 30
#define T_ADEQ 51
#define TEMP_MIN 31

int main(void)
{
    int moisture;
    int temperature;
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

    /* Classify moisture using the personal threshold values. */
    if (moisture < T_DRY)
        classification = "Dry";
    else if (moisture < T_LOW)
        classification = "Low";
    else if (moisture < T_ADEQ)
        classification = "Adequate";
    else
        classification = "Wet";

    /* Irrigate when moisture is dry, or low in hot conditions. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
        irrigate = "Yes";
    else
        irrigate = "No";

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
