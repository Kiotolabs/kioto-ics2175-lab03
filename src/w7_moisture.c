/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2020
 * Week 7 - Moisture Classification
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 21;
    const int T_LOW = 31;
    const int T_ADEQ = 46;
    const int TEMP_MIN = 32;

    int moisture;
    int temperature;
    const char *classification;
    const char *irrigate;

    if (scanf("%d %d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture using the personal threshold values. */
    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    /* Irrigation depends on moisture level and the minimum temperature. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN)) {
        irrigate = "Yes";
    } else {
        irrigate = "No";
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
