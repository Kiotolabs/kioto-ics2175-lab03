/*
- Lab 03 - Week 7: Menu with switch
- Name: Reye Alfred Kegode
- Reg: ENB211-0030/2025
 */
#include <stdio.h>
#include <ctype.h>

/* Input (one per line): a menu letter (char), then a value (double).
- Your three personal letters are in MY_TASKS.md. Upper AND lower case work.
-   letter 1: Celsius -> Fahrenheit   (c * 9 / 5 + 32)
-   letter 2: millimetres -> inches   (mm / 25.4)
-   letter 3: hectares -> acres       (ha * 2.47105)
- Print "Result: <value, 2 decimals>". Any other letter: "Error: invalid choice". */
int main(void)
{
    char choice = '\0';
    double value = 0.0;
    double result = 0.0;

    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1) {
        return 1;
    }

    char normalized = (char)tolower((unsigned char)choice);

    switch (normalized) {
        case 'u':
            result = value * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;
        case 'q':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;
        case 'd':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;
        default:
            printf("Error: invalid choice\n");
            break;
    }

    return 0;
}
