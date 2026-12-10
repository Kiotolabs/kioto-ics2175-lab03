
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>

#define T_DRY 25
#define T_LOW 37
#define T_ADEQ 54
#define TEMP_MIN 33

int main(void)
{
    int moisture;
    int temperature;
    const char *class_name;
    const char *irrigate;

    if (scanf("%d %d", &moisture, &temperature) != 2)
    {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture using the assigned thresholds. */
    if (moisture < T_DRY)
        class_name = "Dry";
    else if (moisture < T_LOW)
        class_name = "Low";
    else if (moisture < T_ADEQ)
        class_name = "Adequate";
    else
        class_name = "Wet";

    /* Decide whether the soil conditions require irrigation. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
        irrigate = "Yes";
    else
        irrigate = "No";

    printf("Class: %s\n", class_name);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
