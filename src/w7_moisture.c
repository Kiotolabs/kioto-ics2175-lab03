/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: <JOAN NYOKABI MURUNGI>
 * Reg: <ENB211-0014/2025>
 */
#include <stdio.h>

#define T_DRY 16
#define T_LOW 33
#define T_ADEQ 58
#define TEMP_MIN 28


int main(void)
{
    int moisture;
    int temperature;

    if(scanf("%d" , &moisture) !=1 || scanf("%d", &temperature)!=1){
        printf("Error: out of range\n");
        return 0;
    }
    if(moisture < 0 || moisture > 100){
        printf("Error: out of range\n");
    }
    if(moisture < T_DRY){
        printf("Class: Dry\n");
    }else if(moisture < T_LOW){
        printf("Class: Low\n");
    }else if (moisture < T_ADEQ){
        printf("Class: Adequate\n");
    } else {
        printf("Class: Wet\n");
    }
    if (moisture < T_DRY || (moisture < T_LOW && temperature >= TEMP_MIN)){
        printf("Irrigate: Yes\n");
    }else {
        printf("Irrigate: No\n");
        }



    return 0;
}
