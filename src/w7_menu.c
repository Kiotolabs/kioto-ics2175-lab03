/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read a menu letter followed by the value to convert. */
    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert according to the selected menu option. */
    switch (choice)
    {
        case 'K':
        case 'k':
            /* Celsius to Fahrenheit. */
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'D':
        case 'd':
            /* Millimetres to inches. */
            result = value / 25.4;
            break;

        case 'H':
        case 'h':
            /* Hectares to acres. */
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
