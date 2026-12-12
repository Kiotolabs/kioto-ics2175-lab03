
/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal menu letters. */
#define OPTION_C_TO_F 'S'
#define OPTION_MM_TO_IN 'Y'
#define OPTION_HA_TO_ACRES 'V'

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the menu letter and the value. */
    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Convert the menu choice to uppercase. */
    if (choice >= 'a' && choice <= 'z')
    {
        choice = (char)(choice - 'a' + 'A');
    }

    /* Perform the selected conversion. */
    switch (choice)
    {
        case OPTION_C_TO_F:
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case OPTION_MM_TO_IN:
            result = value / 25.4;
            break;

        case OPTION_HA_TO_ACRES:
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
