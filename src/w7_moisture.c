/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: SHARON WANJIRU
 * Reg: ENB211-0016/2024
 */
#include <stdio.h>

#define T_DRY 23
#define T_LOW 35
#define T_ADEQ 55
#define TEMP_MIN 33

int main(void)
{
    int moisture;
    int temp;

    // Read the inputs
    if (scanf("%d %d", &moisture, &temp) != 2) {
        return 1;
    }

    // Validate range first
    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    // Classify the moisture
    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    }
    else if (moisture < T_LOW) {
        printf("Class: Low\n");
    }
    else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    }
    else {
        printf("Class: Wet\n");
    }

    // Irrigate logic (Dry, OR Low AND temp >= TEMP_MIN)
    if (moisture < T_DRY) {
        printf("Irrigate: Yes\n");
    }
    else if (moisture < T_LOW && temp >= TEMP_MIN) {
        printf("Irrigate: Yes\n");
    }
    else {
        printf("Irrigate: No\n");
    }

    return 0;
#define T_DRY 23
#define T_LOW 35
#define T_ADEQ 55
#define TEMP_MIN 33

int main()
{
    int moisture;
    int temp;

    if (scanf("%d %d", &moisture, &temp) != 2) {
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < T_DRY) {
        printf("Class: Dry\n");
    }
    else if (moisture < T_LOW) {
        printf("Class: Low\n");
    }
    else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
    }
    else {
        printf("Class: Wet\n");
    }

    if (moisture < T_DRY) {
        printf("Irrigate: Yes\n");
    }
    else if (moisture < T_LOW && temp >= TEMP_MIN) {
        printf("Irrigate: Yes\n");
    }
    else {
        printf("Irrigate: No\n");
    }

    return 0;
}
}
