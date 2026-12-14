/*
 * Lab 03 - Week 7: Menu with switch
 * Name: BRIYAN MWENDWA MAKETE
 * Reg: ENB211-0027/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double input_value;
    double result;

    /* Read the menu letter and the value to be converted. */
    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &input_value) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Perform the conversion selected by the user. */
    switch (choice) {
        case 'X':
        case 'x':
            result = input_value * 9.0 / 5.0 + 32.0;
            break;

        case 'V':
        case 'v':
            result = input_value / 25.4;
            break;

        case 'H':
        case 'h':
            result = input_value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
