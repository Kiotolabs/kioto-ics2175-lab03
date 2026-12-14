/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Convert measurements according to the selected menu option. */
/* Read the menu character and numeric value from standard input. */
/* The switch statement supports both uppercase and lowercase choices. */

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c%lf", &choice, &value) != 2)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    switch (choice)
    {
        case 'D':
        case 'd':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'Y':
        case 'y':
            result = value / 25.4;
            break;

        case 'B':
        case 'b':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 0;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
