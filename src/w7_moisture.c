/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal moisture thresholds and minimum irrigation temperature. */
    const int T_DRY = 22;
    const int T_LOW = 40;
    const int T_ADEQ = 64;
    const int TEMP_MIN = 26;

    int moisture;
    int temperature;

    /* Read moisture and temperature, rejecting incomplete input. */
    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Moisture percentages outside the valid range are rejected. */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    const char *classification;
    int irrigate = 0;

    /* Classify moisture from the driest range to the wettest range. */
    if (moisture < T_DRY) {
        classification = "Dry";
        irrigate = 1;
    } else if (moisture < T_LOW) {
        classification = "Low";
        irrigate = temperature >= TEMP_MIN;
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    /* Irrigation is required for dry soil or sufficiently warm low soil. */
    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
