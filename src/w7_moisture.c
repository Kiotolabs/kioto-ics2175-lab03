/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: HAGREAVES ODHIAMBO
 * Reg: ENB/211/0061/2025
 */
#include <stdio.h>
const int T_DRY = 24;
const int T_LOW = 34;
const int T_ADEQ = 49;
const int TEMP_MIN = 34;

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
    int moisture_percent;
    int temprature_in_C;
    if (scanf("%d %d", &moisture_percent, &temprature_in_C) != 2 || moisture_percent < 0 || moisture_percent > 100){
        printf("Error: out of range\n");
        return 0;
    }
    else if (moisture_percent < T_DRY){

        printf("Class: Dry\n");
    }
    else if (moisture_percent < T_LOW){

        printf("Class: Low\n");
    }
    else if (moisture_percent < T_ADEQ){

        printf("Class: Adequate\n");
    }
    else{

        printf("Class: Wet\n");
    }
    if (moisture_percent < T_DRY ||(moisture_percent < T_LOW && temprature_in_C >=TEMP_MIN)){
        printf("Irrigate: Yes\n");
    }
    else{
        printf("Irrigate: No\n");
    }

    return 0;
}
