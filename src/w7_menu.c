/*
 * Lab 03 - Week 7: Menu with switch
 * Name: BENEDICT MBATI
 * Reg: ENB/211/0056/2025
 */
#include <stdio.h>

/* Input (one per line): a menu letter (char), then a value (double).
 * Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
 *   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
 *   letter 3: hectares -> acres       (ha * 2.47105)
 * Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid
 *   letter 2: millimetres -> inches   (mm / 25.4) choice". */
#include <ctype.h>

int main(void) {
    char choice;
    double value, result;

    /* Read menu letter and value */
    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Normalize to uppercase and match personal menu letters (V / M / W) */
    switch (toupper((unsigned char)choice)) {
        case 'V': /* Celsius -> Fahrenheit */
            result = value * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'M': /* millimetres -> inches */
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'W': /* hectares -> acres */
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    return 0;
}
