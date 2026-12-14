/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: LAURINE WAMBOI KARIUKI
 * Reg: ENB211-0132/2025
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
 #include <stdio.h>

#define T_DRY 17
#define T_LOW 35
#define T_ADEQ 60
#define TEMP_MIN 31
int main(void)
{
    int moisture;
    double temperature;

    /* Read moisture percent and temperature (one per line) */
    if (scanf("%d", &moisture) != 1 || scanf("%lf", &temperature) != 1) {
        return 1;
    }

    /* Check valid moisture range 0..100 */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    /* Determine and print moisture class */
    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* Determine and print irrigation status */
    if (moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN)) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }
    return 0;
}
