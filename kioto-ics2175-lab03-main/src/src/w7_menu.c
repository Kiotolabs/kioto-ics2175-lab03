/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    scanf(" %c", &choice);
    scanf("%lf", &value);

    switch (choice)
    {
        case 'U':
        case 'u':
            result = (value * 9.0 / 5.0) + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'Y':
        case 'y':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'S':
        case 's':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error: invalid choice\n");
    }

    return 0;
}