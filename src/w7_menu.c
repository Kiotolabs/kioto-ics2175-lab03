/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Mwaniki Jonathan Maritawa
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>


/* Input (one per line): a menu letter (char), then a value (double).
 * Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
 *   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
 *   letter 2: millimetres -> inches   (mm / 25.4)
 *   letter 3: hectares -> acres       (ha * 2.47105)
 * Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid choice". */
int main(void)
{
    char choice;
    double value, result;
     //Read the menu selection character and numeric value
    if(scanf(" %c %lf", &choice, &value) !=2){
            printf("Error: invalid choice\n");
    return 1;
    }
    //Handle menu options with switch and print formatted output
    switch(choice){
    case 'N':
    case 'n':
        result = value *9.0 / 5.0 +32.0;
        printf("Result: %.2f\n", result);
        break;
    case 'H':
    case 'h':
        result = value / 25.4;
        printf("Result: %.2f\n", result);
        break;
    case 'K':
    case 'k':
        result = value * 2.47105;
        printf("Result: %.2f\n", result);
        break;
    default:
        printf("Error: invalid choice\n");
        break;
    }
    return 0;
}
