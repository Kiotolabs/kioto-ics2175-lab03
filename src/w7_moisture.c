/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Jesse Omondi
 * Reg: ENB211-0124/2025
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 24;
    const int T_LOW = 40;
    const int T_ADEQ = 58;
    const int TEMP_MIN = 27;

    int moisture;
    int temperature;
    const char *classification;
    int irrigate;

    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Check moisture thresholds from the lowest to the highest. */
    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    /* Irrigation depends on moisture and the minimum temperature. */
    irrigate = (moisture < T_DRY) ||
               (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
