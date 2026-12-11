/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

#define T_DRY    16   /* below this: Dry */
#define T_LOW    34   /* below this: Low */
#define T_ADEQ   51   /* below this: Adequate, otherwise Wet */
#define TEMP_MIN 33   /* minimum temperature (C) to irrigate Low soil */

int main(void)
{
    int moisture;
    int temperature;

    if (scanf("%d", &moisture) != 1 || scanf("%d", &temperature) != 1) {
        printf("Error: out of range\n");
        return 1;
    }

    /* validate first: moisture must be 0..100 */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* classify with an else-if ladder, lowest threshold first */
    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* irrigate: Dry, or Low AND warm enough */
    if (moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN)) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }

    return 0;
}
