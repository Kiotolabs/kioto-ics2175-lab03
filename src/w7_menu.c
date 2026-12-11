/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the menu selection and conversion value. */
    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Perform the conversion using Kalekye's assigned letters. */
    switch (choice) {
        case 'A':
        case 'a':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'N':
        case 'n':
            result = value / 25.4;
            break;

        case 'M':
        case 'm':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    /* Display the conversion result to two decimal places. */
    printf("Result: %.2f\n", result);

    return 0;
}
