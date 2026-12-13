/*
 * Lab 03 - Week 7: Menu with switch
 * Name: OMONDI FAVOUR SHEKINAH
 * Reg: ENB211-0119/2025
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c%lf", &choice, &value) != 2)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert the choice to uppercase so lowercase options also work. */
    switch (toupper((unsigned char)choice))
    {
        /* Apply the conversion selected by the user. */
        case 'U':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'Z':
            result = value / 25.4;
            break;

        case 'N':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
