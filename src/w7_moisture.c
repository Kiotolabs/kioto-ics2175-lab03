
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 18;
    const int T_LOW = 34;
    const int T_ADEQ = 49;
    const int TEMP_MIN = 33;

    int moisture, temperature;

    /* Read both measurements and reject incomplete input. */
    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    const char *classification;

    /* Classify soil moisture using the assigned threshold values. */
    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    int irrigate = (moisture < T_DRY) ||
                   (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
