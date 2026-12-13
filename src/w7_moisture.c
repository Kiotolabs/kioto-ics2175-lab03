/*
 * Lab 03 - Week 7: Soil moisture classification
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>

/* My personal thresholds */
#define T_DRY 17
#define T_LOW 29
#define T_ADEQ 49
#define TEMP_MIN 28

int main(void)
{
    double moisture, temp;

    /* Validate first: out of range prints only the error */
    if (scanf("%lf", &moisture) != 1 || scanf("%lf", &temp) != 1 ||
        moisture < 0 || moisture > 100 || temp < -50 || temp > 60)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* else-if ladder: first true branch wins */
    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* Compound condition: dry soil always needs water;
       low soil needs water only when it is warm enough */
    if (moisture < T_DRY || (moisture < T_LOW && temp >= TEMP_MIN)) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }
    return 0;
}
