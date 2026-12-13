/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

#define T_DRY 19
#define T_LOW 30
#define T_ADEQ 49
#define TEMP_MIN 33

int main(void)
{
    int moisture, temp;

    if (scanf("%d%d", &moisture, &temp) != 2)
    {
        return 1;
    }

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    if (moisture < T_DRY)
        printf("Class: Dry\n");
    else if (moisture <= T_LOW)
        printf("Class: Low\n");
    else if (moisture <= T_ADEQ)
        printf("Class: Adequate\n");
    else
        printf("Class: Wet\n");

    if (moisture <= T_LOW && temp >= TEMP_MIN)
        printf("Irrigate: Yes\n");
    else
        printf("Irrigate: No\n");

    return 0;
}