
/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <ctype.h>
#include <stdio.h>

/* Personal menu letters generated for this student. */
#define OPTION_C_TO_F 'Y'
#define OPTION_MM_TO_IN 'P'
#define OPTION_HA_TO_ACRES 'B'

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the menu choice and measurement. */
    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Accept either uppercase or lowercase menu letters. */
    choice = (char)toupper((unsigned char)choice);

    /* Select the required conversion. */
    switch (choice) {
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
