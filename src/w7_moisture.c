/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>

#define T_DRY    17
#define T_LOW    28
#define T_ADEQ   45
#define TEMP_MIN 31

int main(void)
{
    int moisture, temperature;

    if (scanf("%d %d", &moisture, &temperature) != 2 ||
        moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    const char *moisture_class;
    if (moisture < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    int irrigate = (moisture < T_DRY) ||
                   (moisture < T_LOW && temperature >= TEMP_MIN);

    printf("Class:    %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate ? "Yes" : "No");

    return 0;
}
