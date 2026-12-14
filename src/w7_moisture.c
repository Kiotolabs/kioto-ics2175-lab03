/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

const int T_DRY    = 23;      /* below this: Dry */
const int T_LOW    = 36;      /* below this: Low */
const int T_ADEQ   = 52;      /* below this: Adequate, otherwise Wet */
const int TEMP_MIN = 32;      /* minimum temperature (C) for irrigating */

int main(void)
{
    int moisture, temp;

    printf("Enter moisture percent: ");
    if (scanf("%d", &moisture) != 1) {
        printf("Error: out of range\n");
        return 1;
    }
    printf("Enter temperature in C: ");
    if (scanf("%d", &temp) != 1) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {         /* validate first, print nothing else */
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < T_DRY) {                       /* most restrictive test first */
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* Yes if (Dry or Low) AND warm enough. Dry or Low means moisture < T_LOW */
    if ((moisture < T_DRY || moisture < T_LOW) && temp >= TEMP_MIN) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }
    return 0;
}
