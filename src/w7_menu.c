/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>
#include <ctype.h>

/* Convert the menu letter to uppercase to accept either letter case. */
/* Use the selected conversion formula and reject unsupported choices. */


int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1)
    {
        return 0;
    }

    choice = (char)toupper((unsigned char)choice);

    switch (choice)
    {
        case 'Q':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'B':
            result = value / 25.4;
            break;

        case 'R':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 0;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
