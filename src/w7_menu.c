/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the selected conversion letter and the value to convert. */
    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Select the conversion formula using the switch statement. */
    switch (choice)
    {
        case 'D':
        case 'd':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'V':
        case 'v':
            result = value / 25.4;
            break;

        case 'S':
        case 's':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
