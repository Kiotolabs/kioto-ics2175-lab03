/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Gloria Mwendwa
 * Reg: ENB211-0021/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Select the conversion using the student's menu letter. */
    switch (choice) {
        case 'M':
        case 'm':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'N':
        case 'n':
            result = value / 25.4;
            break;

        case 'W':
        case 'w':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    /* Display the converted value to two decimal places. */
    printf("Result: %.2f\n", result);
    return 0;
}
