/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the menu selection and the value to convert. */
    if (scanf(" %c%lf", &choice, &value) != 2) {
        return 0;
    }

    /* Each case handles one conversion; lowercase choices are accepted too. */
    switch (choice) {
        case 'X':
        case 'x':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'B':
        case 'b':
            result = value / 25.4;
            break;

        case 'W':
        case 'w':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 0;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
