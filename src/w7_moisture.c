/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

#define T_DRY 15
#define T_LOW 26
#define T_ADEQ 45
#define TEMP_MIN 34

int main(void)
{
    int moisture;
    int temperature;
    const char *moisture_class;
    const char *irrigate;

    /* Read and validate moisture and temperature inputs. */
    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Reject moisture percentages outside the valid range. */
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify soil moisture using the personal thresholds. */
    if (moisture < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    /* Irrigate when soil is Dry, or Low and warm enough. */
    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN)) {
        irrigate = "Yes";
    } else {
        irrigate = "No";
    }

    printf("Class: %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}