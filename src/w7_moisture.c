
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>

/* Personal moisture and temperature thresholds. */
#define T_DRY   23
#define T_LOW   37
#define T_ADEQ  60
#define TEMP_MIN 33

int main(void)
{
    int moisture;
    int temperature;

    /* Read both values and validate the moisture range. */
    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture using the personal thresholds. */
    const char *moisture_class;

    if (moisture < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    /* Irrigate when Dry, or when Low and temperature is high enough. */
    const int irrigate =
        moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
