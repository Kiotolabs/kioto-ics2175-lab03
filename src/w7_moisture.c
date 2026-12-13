/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>

#define T_DRY 21
#define T_LOW 33
#define T_ADEQ 50
#define TEMP_MIN 28
// calculates the required values using the given moisture data.
int main(void)
{
    // displays the calculated results for the user.
    int moisture, temperature;

    scanf("%d", &moisture);
    scanf("%d", &temperature);

    if (moisture < 0 || moisture > 100)
    {
        printf("error: out of range\n");
    }
    else
    {
        if (moisture < T_DRY)
        {
            printf("class: Dry\n");
        }
        else if(moisture < T_LOW)
       {
           printf("class: low\n");
       }
       else if (moisture <T_ADEQ)
       {
           printf("class: adequate\n");
       }
       else
       {
           printf("class: Wet\n");
       }

       if (moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN))
       {
           printf("irrigate: Yes\n");
       }
       else
       {
           printf("irrigate: No\n");
       }

    }

    return 0;
}

