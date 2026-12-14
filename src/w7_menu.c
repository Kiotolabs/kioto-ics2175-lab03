/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2025
 * Week 7 - Menu and Switch
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert the selection to uppercase to accept either letter case. */
    choice = (char) toupper((unsigned char) choice);

    /* Select the conversion operation using the switch statement. */
    switch (choice) {
        case 'Q':
            result = (value * 9.0 / 5.0) + 32.0;
            break;

        case 'B':
            result = value / 25.4;
            break;

        case 'R':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
