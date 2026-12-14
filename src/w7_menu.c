/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Fred Emanuel Otieno
 * Reg: ENB211-0058/2025
 */
#include <stdio.h>
/* Read a menu letter and its numeric value. */
/* Switch handles both uppercase and lowercase choices. */

int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    switch (choice) {
        case 'R':
        case 'r':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'U':
        case 'u':
            result = value / 25.4;
            break;

        case 'G':
        case 'g':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
