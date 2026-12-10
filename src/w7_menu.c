/*
 * Lab 03 - Week 7: Menu with switch
 * Name: NDEGE NELLY NJERI
 * Reg: ENB211-0010/2025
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
    char choice = '\0';
    double val = 0.0;
    double result = 0.0;

    /* Read menu choice (leading space skips leftover newline/whitespace) */
    if (scanf(" %c", &choice) != 1) {
        printf("Error: invalid choice\n");
        return 0;
    }

    /* Read numeric value to convert */
    if (scanf("%lf", &val) != 1) {
        printf("Error: invalid choice\n");
        return 0;
    }

    switch (choice) {
        case 'T':
        case 't':
            result = val * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'R':
        case 'r':
            result = val / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'B':
        case 'b':
            result = val * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error: invalid choice\n");
            break;
    }

    return 0;
}
