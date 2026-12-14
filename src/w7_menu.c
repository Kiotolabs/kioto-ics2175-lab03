/*
 * Lab 03 - Week 7: Menu with switch
 * Name: HAGREAVES ODHIAMBO
 * Reg: ENB/211/0061/2025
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
    double value;
    double result;
    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 0;
    }

    switch (choice) {
        case 'T':
        case 't':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'R':
        case 'r':
            result = value / 25.4;
            break;

        case 'Y':
        case 'y':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 0;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
