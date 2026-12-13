/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w7_moisture.c
 */
#include <stdio.h>

#define T_DRY 24
#define T_LOW 36
#define T_ADEQ 53
#define TEMP_MIN 26

int main(void)
{
    double moisture, temp;

    printf("Enter moisture (%%) and temperature (C): ");
    if (scanf("%lf %lf", &moisture, &temp) != 2 ||
        moisture < 0.0 || moisture > 100.0 || temp < -20.0 || temp > 60.0) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    } else if (moisture < T_LOW) {
        printf("Class: Low\n");
    } else if (moisture <= T_ADEQ) {
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }

    if (moisture < T_LOW && temp >= TEMP_MIN) {
        printf("Irrigate: Yes\n");
    } else {
        printf("Irrigate: No\n");
    }

    return 0;
}
