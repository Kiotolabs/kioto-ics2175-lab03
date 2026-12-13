
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */
#include <stdio.h>

#define T_DRY 22
#define T_LOW 37
#define T_ADEQ 59
#define TEMP_MIN 32

int main(void)
{
    int moisture;
    int temperature;

    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < T_DRY) {
        printf("Class: Dry\n");
        printf("Irrigate: Yes\n");
    }
    else if (moisture < T_LOW) {
        printf("Class: Low\n");

        if (temperature >= TEMP_MIN) {
            printf("Irrigate: Yes\n");
        }
        else {
            printf("Irrigate: No\n");
        }
    }
    else if (moisture < T_ADEQ) {
        printf("Class: Adequate\n");
        printf("Irrigate: No\n");
    }
    else {
        printf("Class: Wet\n");
        printf("Irrigate: No\n");
    }

    return 0;
}
