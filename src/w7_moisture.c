/*
 * ICS 2175 - Lab 03, Week 7
 * Topic: Selection using if and else-if
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>

#define T_DRY 23
#define T_LOW 38
#define T_ADEQ 58
#define TEMP_MIN 29

int main(void)
{
    int moisture;
    int temperature;
    const char *classification;
    const char *irrigation;

    /* Read moisture and temperature before applying the classification rules. */
    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify soil moisture using the personal thresholds. */
    if (moisture < T_DRY) {
        classification = "Dry";
        irrigation = "Yes";
    } else if (moisture < T_LOW) {
        classification = "Low";
        irrigation = (temperature >= TEMP_MIN) ? "Yes" : "No";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
        irrigation = "No";
    } else {
        classification = "Wet";
        irrigation = "No";
    }

    /* Display the final soil classification and irrigation recommendation. */
    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigation);

    return 0;
}
