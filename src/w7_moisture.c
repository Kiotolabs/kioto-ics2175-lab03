/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>

#define T_DRY 23
#define T_LOW 38
#define T_ADEQ 55
#define TEMP_MIN 31

int main(void)
{
    int moisture, temperature;
    const char *classification;
    const char *irrigate;

    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    /* Classify soil moisture by comparing it with the set thresholds. */
    if (moisture < T_DRY) {
        classification = "Dry";
        irrigate = "Yes";
    } else if (moisture < T_LOW) {
        classification = "Low";
        irrigate = temperature >= TEMP_MIN ? "Yes" : "No";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
        irrigate = "No";
    } else {
        classification = "Wet";
        irrigate = "No";
    }

    /* Display the moisture category and irrigation recommendation. */
    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
