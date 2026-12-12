
/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal moisture and temperature thresholds. */
#define T_DRY 15
#define T_LOW 30
#define T_ADEQ 50
#define TEMP_MIN 30

int main(void)
{
    int moisture;
    int temperature;
    int is_dry = 0;
    int is_low = 0;
    const char *moisture_class;

    /* Read moisture percentage and temperature. */
    if (scanf("%d", &moisture) != 1 ||
        scanf("%d", &temperature) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Check that moisture is within the valid range. */
    if (moisture < 0 || moisture > 100)
    {
        printf("Error: out of range\n");
        return 1;
    }

    /* Classify the moisture level. */
    if (moisture < T_DRY)
    {
        moisture_class = "Dry";
        is_dry = 1;
    }
    else if (moisture < T_LOW)
    {
        moisture_class = "Low";
        is_low = 1;
    }
    else if (moisture < T_ADEQ)
    {
        moisture_class = "Adequate";
    }
    else
    {
        moisture_class = "Wet";
    }

    /* Determine whether irrigation is required. */
    printf("Class: %s\n", moisture_class);

    if (is_dry || (is_low && temperature >= TEMP_MIN))
    {
        printf("Irrigate: Yes\n");
    }
    else
    {
        printf("Irrigate: No\n");
    }

    return 0;
}
