/*
 * Lab 03 - Week 7: Menu with switch
 * Name: <JOAN NYOKABI MURUNGI>
 * Reg: <ENB 211-0014/2025>
 */
#include <stdio.h>
#include <ctype.h>

#define LETTER_C_TO_F 'H'
#define LETTER_MM_TO_IN 'G'
#define LETTER_HA_TO_AC 'S'

/* Input (one per line): a menu letter (char), then a value (double).
 * Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
 *   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
 *   letter 2: millimetres -> inches   (mm / 25.4)
 *   letter 3: hectares -> acres       (ha * 2.47105)
 * Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid choice". */
int main(void)
{
    char choice;
    double value;
    double result;

    if(scanf("%c", &choice) !=1 || scanf("%lf",&value) !=1){
        printf("Error: Invalid choice\n");
        return 0;
    }
    char upper = (char)toupper((unsigned char)choice);

    if(upper== (char)toupper((unsigned char)LETTER_C_TO_F)){
        result = value * 9.0 / 5.0 + 32.0;
        printf("Result: %.2f\n", result);
    }else if (upper==(char)toupper((unsigned char)LETTER_MM_TO_IN)){
        result= value / 25.4;
        printf("Result: %.2f\n", result);
    }else if (upper == (char)toupper((unsigned char)LETTER_HA_TO_AC)){
        result = value* 2.47105;
        printf("Result: %.2f\n" , result);
    }else{
        printf("Error: Invalid choice\n");
    }
    return 0;
}
