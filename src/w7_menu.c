
/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>
#include <ctype.h>
#include <math.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the menu choice and value, rejecting invalid input. */
    if (scanf(" %c %lf", &choice, &value) != 2 ||
        !isfinite(value)) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert the menu choice to uppercase for easier matching. */
    choice = (char)toupper((unsigned char)choice);

    /* Perform the conversion selected by the user. */
    switch (choice) {
        case 'X':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'G':
            result = value / 25.4;
            break;

        case 'Z':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    /* Display the conversion result to two decimal places. */
    printf("Result: %.2f\n", result);

    return 0;
}
