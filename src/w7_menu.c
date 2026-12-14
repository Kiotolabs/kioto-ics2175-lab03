/*
 * Lab 03 - Week 7: Menu with switch
 * Name: LAURINE WAMBOI KARIUKI
 * Reg: ENB211-0132/2025
 */
#include <stdio.h>

/* Input (one per line): a menu letter (char), then a value (double).
 * Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
 *   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
 *   letter 2: millimetres -> inches   (mm / 25.4)
 *   letter 3: hectares -> acres       (ha * 2.47105)
 * Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid choice". */
int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c %lf", &choice, &value) != 2) {
        return 1;
    }

    switch (choice) {
        case 'U':
        case 'u':
            result = value * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'M':
        case 'm':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'W':
        case 'w':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error\n");
            break;
    }
    return 0;
}
