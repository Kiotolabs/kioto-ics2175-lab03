/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Festus Maina
 * Reg: ENB211-0003/2025
 */

#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Select the conversion based on the user's menu letter. */
    switch (choice)
    {
        /* Convert Celsius to Fahrenheit. */
        case 'Z':
        case 'z':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'N':
        case 'n':
            result = value / 25.4;
            break;

        case 'U':
        case 'u':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
