/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

#define T_DRY 19
#define T_LOW 33
#define T_ADEQ 52
#define TEMP_MIN 33

int main(void)
{
    int moisture, temperature;

    /* Both moisture and temperature are needed for the decision. */
    if (scanf("%d%d", &moisture, &temperature) != 2) {
        return 0;
    }

    /* Moisture percentages outside this range are not meaningful. */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < T_DRY) {
        printf("Class: Dry\n");
        printf("Irrigate: Yes\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
        printf("Irrigate: %s\n",
               temperature >= TEMP_MIN ? "Yes" : "No");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
        printf("Irrigate: No\n");
    } else {
        printf("Class: Wet\n");
        printf("Irrigate: No\n");
    }

    return 0;
}