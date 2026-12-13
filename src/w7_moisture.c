
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>

#define T_DRY 17
#define T_LOW 30
#define T_ADEQ 54
#define TEMP_MIN 29

int main(void)
{
    int moisture_percent;
    int temperature_c;
    const char *moisture_class;
    const char *irrigation_status;

    /* Read moisture percentage and temperature. */
    if (scanf("%d %d", &moisture_percent, &temperature_c) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Check that moisture is within the allowed range. */
    if (moisture_percent < 0 || moisture_percent > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify the soil moisture level. */
    if (moisture_percent < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture_percent < T_LOW) {
        moisture_class = "Low";
    } else if (moisture_percent < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    /* Decide whether irrigation is required. */
    if (moisture_percent < T_DRY ||
        (moisture_percent < T_LOW && temperature_c >= TEMP_MIN)) {
        irrigation_status = "Yes";
    } else {
        irrigation_status = "No";
    }

    printf("Class: %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigation_status);

    return 0;
}
