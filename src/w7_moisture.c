/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: Mwaniki Jonathan Maritawa
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>

#define T_DRY 22
#define T_LOW 34
#define T_ADEQ 51
#define TEMP_MIN 34

/* Input (one per line): moisture percent (int), temperature in C (int).
 * Outside 0..100 print "Error: out of range" and nothing else.
 * Otherwise print
 *   Class:    Dry      if moisture <  T_DRY
 *             Low      if moisture <  T_LOW
 *             Adequate if moisture <  T_ADEQ
 *             Wet      otherwise
 *   Irrigate: Yes if Dry, or Low AND temperature >= TEMP_MIN; otherwise No */
int main(void)
{
    int moisture, temp;
//Read moisture and temperature values from input
    if(scanf("%d %d", &moisture, &temp) !=2 || moisture < 0 || moisture > 100){
            printf("Error: out of range\n");
    return 1;
    }
// Evaluating using the if/else if function
    const char *soil_class;
    if (moisture < T_DRY){
            soil_class = "Dry";
    }else if (moisture < T_LOW){
        soil_class = "Low";
    }else if (moisture < T_ADEQ){
        soil_class = "Adequate";
    }else{
        soil_class = "Wet";
    }

        const char *irrigate = ((moisture < T_DRY) || (moisture < T_LOW && temp >= TEMP_MIN))
        ? "Yes"
        : "No";
        printf("Class: %s\n", soil_class);
        printf("Irrigate: %s\n", irrigate);

    return 0;
}
