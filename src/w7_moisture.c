/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
 */
#include <stdio.h>

#define T_DRY 18
#define T_LOW 33
#define T_ADEQ 52
#define TEMP_MIN 32

int main(void)
{
    int moisture, temperature;
    const char *classification;
    int irrigate;

    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    irrigate = (moisture < T_DRY) ||
               (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}

/* Classify soil moisture using the assigned threshold constants. */
/* Decide whether irrigation is required using moisture and temperature. */
