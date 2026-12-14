/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Felistas wanjira
 * Reg: ENB211-0008/2025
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
int main(void)
{
    const int T_DRY = 19;
    const int T_LOW = 35;
    const int T_ADEQ = 52;
    const int TEMP_MIN = 27;
    int moisture, temperature;

    if (scanf("%d %d", &moisture, &temperature) != 2 ||
        moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < T_DRY) {
        printf("Class: Dry\n");
        printf("Irrigate: Yes\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
        printf("Irrigate: %s\n", temperature >= TEMP_MIN ? "Yes" : "No");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
        printf("Irrigate: No\n");
    } else {
        printf("Class: Wet\n");
        printf("Irrigate: No\n");
    }
    return 0;
}
