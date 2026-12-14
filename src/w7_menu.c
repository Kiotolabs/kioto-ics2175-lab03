/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 1;
    }

    switch (choice) {
        case 'H':
        case 'h':
            result = value * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;
        case 'U':
        case 'u':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;
        case 'G':
        case 'g':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;
        default:
            printf("Error: invalid choice\n");
            break;
    }

    return 0;
}
