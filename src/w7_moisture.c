/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: BENEDICT MBATI
 * Reg: ENB/211/0056/2025
 */
#include <stdio.h>

/* Input (one per line): moisture percent (int), temperature in C (int).
 * Outside 0..100 print "Error: out of range" and nothing else.
 * Otherwise print
 *   Class:    Dry      if moisture <  T_DRY
 *             Low      if moisture <  T_LOW
 *             Adequate if moisture <  T_ADEQ
 *             Wet      otherwise
 *   Irrigate: Yes if Dry, or Low AND temperature >= TEMP_MIN; otherwise No */

int main(void) {
    /* Personal constants for w7_moisture */
    const int T_DRY = 22;
    const int T_LOW = 34;
    const int T_ADEQ = 58;
    const int TEMP_MIN = 33;

    int moisture, temperature;

    /* Read inputs */
    if (scanf("%d %d", &moisture, &temperature) != 2) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Validate moisture range 0..100 */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture and determine irrigation */
    const char *moisture_class;
    int irrigate = 0;

    if (moisture < T_DRY) {
        moisture_class = "Dry";
        irrigate = 1;
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
        if (temperature >= TEMP_MIN) {
            irrigate = 1;
        }
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    /* Print formatted output */
    printf("Class:    %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
