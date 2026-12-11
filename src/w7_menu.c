/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read a menu letter and its numeric value. */
    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Select the requested conversion; both letter cases are accepted. */
    switch (choice) {
        case 'U':
        case 'u':
            /* Convert Celsius to Fahrenheit. */
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'Z':
        case 'z':
            /* Convert millimetres to inches. */
            result = value / 25.4;
            break;

        case 'M':
        case 'm':
            /* Convert hectares to acres. */
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    /* Display the selected conversion result to two decimal places. */
    printf("Result: %.2f\n", result);

    return 0;
}
