/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double input_val;
    double converted_val;

    /* Read menu letter (skipping leading whitespace) and numeric value */
    if (scanf(" %c %lf", &choice, &input_val) != 2) {
        return 0;
    }

    /* Convert value based on personal menu letters (case-insensitive) */
    switch (choice) {
        case 'P':
        case 'p':
            converted_val = input_val * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", converted_val);
            break;

        case 'N':
        case 'n':
            converted_val = input_val / 25.4;
            printf("Result: %.2f\n", converted_val);
            break;

        case 'B':
        case 'b':
            converted_val = input_val * 2.47105;
            printf("Result: %.2f\n", converted_val);
            break;

        default:
            printf("Error: invalid choice\n");
            break;
    }

    return 0;
}