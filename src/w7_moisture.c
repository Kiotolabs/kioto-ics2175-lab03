/*
 * Lab 03 - Week 7: Moisture classification
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>

/* Reject moisture readings outside the permitted percentage range. */
/* Classify moisture and decide whether irrigation is required. */


#define T_DRY 21
#define T_LOW 38
#define T_ADEQ 53
#define TEMP_MIN 31

int main(void)
{
    int moisture;
    int temperature;

    scanf("%d", &moisture);
    scanf("%d", &temperature);

    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < T_DRY)
    {
        printf("Class: Dry\n");
    }
    else if (moisture < T_LOW)
    {
        printf("Class: Low\n");
    }
    else if (moisture < T_ADEQ)
    {
        printf("Class: Adequate\n");
    }
    else
    {
        printf("Class: Wet\n");
    }

    if (moisture < T_DRY ||
        (moisture < T_LOW && temperature >= TEMP_MIN))
    {
        printf("Irrigate: Yes\n");
    }
    else
    {
        printf("Irrigate: No\n");
    }

    return 0;
}
