/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Newton Otieno
 * Reg: ENB211-0117/2025
 */
#include <stdio.h>
#include <ctype.h>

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

    /* Accept either uppercase or lowercase menu letters. */
    choice = (char)toupper((unsigned char)choice);

    /* Perform the conversion selected by the user. */
    switch (choice)
    {
        case 'W':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'J':
            result = value / 25.4;
            break;

        case 'Q':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
