/*
 * Lab 03 - Week 7: Menu with switch
 * Name: SADDIMBAH PHAIZARD
 * Reg: enb211 0060/2025
 */

#include <stdio.h>

int main(void)
{
    /* Read menu choice and value */
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1)
    {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Perform selected conversion */
    switch (choice)
    {
        case 'P':
        case 'p':
            result = value * 9.0 / 5.0 + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'T':
        case 't':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'N':
        case 'n':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        /* Handle invalid menu selections */
        default:
            printf("Error: invalid choice\n");
    }

    return 0;
}