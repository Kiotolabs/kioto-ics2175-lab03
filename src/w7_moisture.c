/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal moisture thresholds and minimum irrigation temperature. */
    const int T_DRY = 19;
    const int T_LOW = 34;
    const int T_ADEQ = 57;
    const int TEMP_MIN = 33;

    int moisture;
    int temperature;

    /* Validate the input values before classification. */
    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Accept only moisture percentages from 0 through 100. */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    const char *classification;
    int irrigate = 0;

    /* Classify moisture using the assigned thresholds. */
    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    /* Irrigate when dry, or when low and the temperature is sufficient. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN)) {
        irrigate = 1;
    }

    /* Display the classification and irrigation decision. */
    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
