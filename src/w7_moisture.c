/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 20;
    const int T_LOW = 37;
    const int T_ADEQ = 53;
    const int TEMP_MIN = 31;
    int moisture;
    int temperature;
    const char *classification;
    int irrigate;

    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Reject moisture readings outside the permitted percentage range. */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture in ascending threshold order. */
    if (moisture < T_DRY) {
        classification = "Dry";
        irrigate = 1;
    } else if (moisture < T_LOW) {
        classification = "Low";
        irrigate = temperature >= TEMP_MIN;
    } else if (moisture < T_ADEQ) {
        classification = "Adequate";
        irrigate = 0;
    } else {
        classification = "Wet";
        irrigate = 0;
    }

    printf("Class: %s\n", classification);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
