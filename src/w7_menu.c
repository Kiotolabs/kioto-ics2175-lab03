
/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c %lf", &choice, &value) != 2)
    {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Convert the choice to uppercase for case-insensitive selection. */
    choice = (char)toupper((unsigned char)choice);

    /* Select the requested unit conversion. */
    switch (choice)
    {
        case 'N':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'W':
            result = value / 25.4;
            break;

        case 'G':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
