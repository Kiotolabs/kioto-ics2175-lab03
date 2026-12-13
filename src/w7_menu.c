/*
 * ICS 2175 - Laboratory 03
 * Week 7: Menu Using Switch Statements
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    /* Read the menu choice and the measurement to convert. */
    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1)
    {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Select the conversion using the personalised menu letters. */
    switch (choice)
    {
        case 'P':
        case 'p':
            /* Convert Celsius to Fahrenheit. */
            result = value * 9.0 / 5.0 + 32;
            break;

        case 'N':
        case 'n':
            /* Convert millimetres to inches. */
            result = value / 25.4;
            break;

        case 'U':
        case 'u':
            /* Convert hectares to acres. */
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
