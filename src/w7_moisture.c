/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>

int main(void)
{
    const int T_DRY = 16;
    const int T_LOW = 27;
    const int T_ADEQ = 52;
    const int TEMP_MIN = 28;

    int moisture;
    int temperature;

    /* Read moisture percentage and temperature. */
    if (scanf("%d %d", &moisture, &temperature) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Moisture must be within the inclusive range of 0 to 100. */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Determine the moisture class using the personal thresholds. */
    const char *classification;

    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    /* Irrigation is needed when dry, or when low and sufficiently warm. */
    const int irrigate =
        moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}