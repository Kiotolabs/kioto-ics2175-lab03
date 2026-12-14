/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Gloria Mwendwa
 * Reg: ENB211-0021/2025
 */
#include <stdio.h>

#define T_DRY 20
#define T_LOW 35
#define T_ADEQ 59
#define TEMP_MIN 29

int main(void)
{
    int moisture, temperature;

    if (scanf("%d%d", &moisture, &temperature) != 2) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    const char *classification;

    /* Classify moisture using the student's personal thresholds. */
    if (moisture < T_DRY) {
        classification = "Dry";
    } else if (moisture < T_LOW) {
        classification = "Low";
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
    } else {
        classification = "Wet";
    }

    /* Irrigation depends on moisture class and minimum temperature. */
    int irrigate = moisture < T_DRY ||
                   (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
