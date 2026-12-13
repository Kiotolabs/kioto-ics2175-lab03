
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: MERCY MORAA MARINDI
 * Reg: ENB211-0057/2025
 */
#include <stdio.h>

#define T_DRY 25
#define T_LOW 39
#define T_ADEQ 57
#define TEMP_MIN 30

int main(void)
{
    int moisture, temperature;

    if (scanf("%d %d", &moisture, &temperature) != 2)
    {
        return 1;
    }

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < T_DRY)
    {
        printf("Class: Dry\n");
        printf("Irrigate: Yes\n");
    }
    else if (moisture < T_LOW)
    {
        printf("Class: Low\n");

        if (temperature >= TEMP_MIN)
        {
            printf("Irrigate: Yes\n");
        }
        else
        {
            printf("Irrigate: No\n");
        }
    }
    else if (moisture < T_ADEQ)
    {
        printf("Class: Adequate\n");
        printf("Irrigate: No\n");
    }
    else
    {
        printf("Class: Wet\n");
        printf("Irrigate: No\n");
    }

    return 0;
}
