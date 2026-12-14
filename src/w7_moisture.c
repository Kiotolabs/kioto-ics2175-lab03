/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Week 7: Soil Moisture
*/

#include <stdio.h>

#define T_DRY 25
#define T_LOW 43
#define T_ADEQ 59
#define TEMP_MIN 30

int main(void)
{
    int moisture;
    int temperature;

    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100 ||
        temperature < -50 || temperature > 100) {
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

    if (moisture < T_ADEQ && temperature >= TEMP_MIN) {
        printf("Irrigate: Yes\n");
    }
    else {
        printf("Irrigate: No\n");
    }

    return 0;
}
