/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Jesse Omondi
 * Reg: ENB211-0124/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Select the conversion according to the user's menu choice. */
    switch (choice) {
        case 'Y':
        case 'y':
            /* Convert a Celsius temperature into Fahrenheit. */
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'U':
        case 'u':
            result = value / 25.4;
            break;

        case 'D':
        case 'd':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
