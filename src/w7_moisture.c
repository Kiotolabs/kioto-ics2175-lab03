/*
 * Lab 03 - Week 7: Conditional Statements
 * Name: Lewis Kiai Churu
 * Reg: ENB211-0006/2025
 */
#include <stdio.h>

#define T_DRY 22
#define T_LOW 38
#define T_ADEQ 55
#define TEMP_MIN 34

int main(void) {
    int moisture, temperature;

    /* Read moisture percentage and temperature. */
    if (scanf("%d%d", &moisture, &temperature) != 2 ||
        moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    /* Classify moisture using the required thresholds. */
    const char *classification;

    if (moisture < T_DRY)
        classification = "Dry";
    else if (moisture < T_LOW)
        classification = "Low";
    else if (moisture < T_ADEQ)
        classification = "Adequate";
    else
        classification = "Wet";

    int irrigate = moisture < T_DRY ||
                   (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
