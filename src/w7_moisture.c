/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>

const int T_DRY = 17;
const int T_LOW = 29;
const int T_ADEQ = 49;
const int TEMP_MIN = 28;

int main(void)
{
    int moisture_pct;
    int temp_c;

    /* Read moisture percentage and temperature */
    if (scanf("%d %d", &moisture_pct, &temp_c) != 2) {
        return 0;
    }

    /* Validate that moisture is between 0 and 100 inclusive */
    if (moisture_pct < 0 || moisture_pct > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    /* Classify moisture level using an else-if ladder */
    if (moisture_pct < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture_pct < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture_pct < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* Decide irrigation using compound boolean condition */
    if (moisture_pct < T_DRY || (moisture_pct < T_LOW && temp_c >= TEMP_MIN)) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }

    return 0;
}