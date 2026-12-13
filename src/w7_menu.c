/*
 * ICS 2175 - Lab 03, Week 7
 * Topic: Menu selection using switch
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the selected conversion letter and the value to convert. */
    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Accept both uppercase and lowercase menu letters. */
    switch (choice) {
        case 'X':
        case 'x':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'R':
        case 'r':
            result = value / 25.4;
            break;

        case 'S':
        case 's':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    /* Print the converted value to two decimal places. */
    printf("Result: %.2f\n", result);

    return 0;
}
