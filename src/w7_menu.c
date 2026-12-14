/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 0;
    }

    choice = (char)toupper((unsigned char)choice);

    /* Select the required conversion based on the menu letter. */
    switch (choice) {
        case 'V':
            result = value * 9.0 / 5.0 + 32;
            break;
        case 'J':
            result = value / 25.4;
            break;
        case 'T':
            result = value * 2.47105;
            break;
        default:
            printf("Error: invalid choice\n");
            return 0;
    }

    /* Display the result after the selected conversion. */
    printf("Result: %.2f\n", result);

    return 0;
}
