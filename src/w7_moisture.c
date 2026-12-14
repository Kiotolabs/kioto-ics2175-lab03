/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: BRIYAN MWENDWA MAKETE
 * Reg: ENB211-0027/2025
 */
#include <stdio.h>

int main(void)
{
    const int T_DRY = 22;
    const int T_LOW = 36;
    const int T_ADEQ = 53;
    const int TEMP_MIN = 31;

    int moisture_percent;
    int temperature_c;
    const char *moisture_class;
    const char *irrigation_status;

    /* Read the soil moisture and temperature measurements. */
    if (scanf("%d %d", &moisture_percent, &temperature_c) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (moisture_percent < 0 || moisture_percent > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify the soil moisture using the personal thresholds. */
    if (moisture_percent < T_DRY) {
        moisture_class = "Dry";
    } else if (moisture_percent < T_LOW) {
        moisture_class = "Low";
    } else if (moisture_percent < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    /* Irrigate when dry, or when low and the temperature is high enough. */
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
