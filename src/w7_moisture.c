/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Fred Emanuel Otieno
 * Reg: ENB211-0058/2025
 */
#include <stdio.h>
/* Reject moisture readings outside the permitted range. */
/* Classify moisture from the lowest threshold upwards. */

int main(void)
{
    const int T_DRY = 15;
    const int T_LOW = 26;
    const int T_ADEQ = 45;
    const int TEMP_MIN = 33;

    int moisture, temperature;

    if (scanf("%d %d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    const char *classification;
    int irrigate = 0;

    if (moisture < T_DRY) {
        classification = "Dry";
        irrigate = 1;
    } else if (moisture < T_LOW) {
        classification = "Low";
        irrigate = (temperature >= TEMP_MIN);
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
