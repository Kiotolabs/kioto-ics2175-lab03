
/*
 * Lab 03 - Week 7: Menu with switch
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    switch (choice)
    {
        case 'E':
        case 'e':
            result = value * 9.0 / 5.0 + 32;
            break;

        case 'T':
        case 't':
            result = value / 25.4;
            break;

        case 'Y':
        case 'y':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
