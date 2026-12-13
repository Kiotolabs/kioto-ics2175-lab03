/*
 * Lab 03 - Week 7: Menu with switch
 * Name: MERCY MORAA MARINDI
 * Reg: ENB211-0057/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c %lf", &choice, &value) != 2)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    switch (choice)
    {
        case 'D':
        case 'd':
            result = value * 9 / 5 + 32;
            break;

        case 'U':
        case 'u':
            result = value / 25.4;
            break;

        case 'N':
        case 'n':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}