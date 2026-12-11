/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>
#include <ctype.h>
#include <math.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1 ||
        !isfinite(value)) {
        printf("Error: invalid input\n");
        return 1;
    }

    choice = (char)toupper((unsigned char)choice);

    switch (choice) {
        case 'P':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'Y':
            result = value / 25.4;
            break;

        case 'X':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}