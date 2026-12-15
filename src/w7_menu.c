/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c", &choice) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    if (scanf("%lf", &value) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    switch (choice) {
        case 'U':
        case 'u':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'B':
        case 'b':
            result = value / 25.4;
            break;

        case 'R':
        case 'r':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}

/* Use a switch statement to select the requested conversion. */
/* Display the converted value to two decimal places. */
