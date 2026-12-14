/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

#define T_DRY 20
#define T_LOW 36
#define T_ADEQ 58
#define TEMP_MIN 33

int main(void)
{
    int moisture;
    int temperature;

    /* Read and validate moisture and temperature */
    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1 ||
        moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify moisture level using personal thresholds */
    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    /* Determine irrigation need using compound logical condition */
    if (moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN)) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }

    return 0;
}
