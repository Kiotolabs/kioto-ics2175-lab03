/*
 * Lab 03 - Week 7: Menu with switch
 * Name: <PHILIP ONYANGO>
 * Reg: <ENB211-0048/2025>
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

    printf("Menu: K = C to F, D = mm to inches, Z = ha to acres\n");
    printf("Choice: ");
    if (scanf(" %c", &choice) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    switch (choice) {
    case 'K': case 'k':
        if (scanf("%lf", &value) != 1) { printf("Error: invalid input\n"); return 1; }
        result = value * 9.0 / 5.0 + 32.0;
        break;
    case 'D': case 'd':
        if (scanf("%lf", &value) != 1) { printf("Error: invalid input\n"); return 1; }
        result = value / 25.4;
        break;
    case 'Z': case 'z':
        if (scanf("%lf", &value) != 1) { printf("Error: invalid input\n"); return 1; }
        result = value * 2.471054;
        break;
    default:
        printf("Error: invalid choice\n");
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
