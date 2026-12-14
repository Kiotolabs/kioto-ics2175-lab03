/*
 * Lab 03 - Week 7: Menu with switch
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    /* Display menu */
    printf("===== UNIT CONVERTER =====\n");
    printf("K. Celsius to Fahrenheit\n");
    printf("X. Millimetres to Inches\n");
    printf("A. Hectares to Acres\n");

    /* Input */
    printf("Enter your choice: ");
    scanf(" %c", &choice);

    printf("Enter value to convert: ");
    scanf("%lf", &value);

    /* Menu selection */
    switch (choice)
    {
        case 'K':
        case 'k':
            result = value * 9.0 / 5.0 + 32;
            printf("Result: %.2f\n", result);
            break;

        case 'X':
        case 'x':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'A':
        case 'a':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error: invalid choice\n");
    }

    return 0;
}
