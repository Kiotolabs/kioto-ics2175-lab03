/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read menu option character and numeric value to convert */
    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Perform unit conversion based on selected case-insensitive option */
    switch (choice) {
        case 'H':
        case 'h':
            /* Celsius to Fahrenheit */
            result = value * 9.0 / 5.0 + 32;
            break;

        case 'Y':
        case 'y':
            /* Millimetres to inches */
            result = value / 25.4;
            break;

        case 'B':
        case 'b':
            /* Hectares to acres */
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
