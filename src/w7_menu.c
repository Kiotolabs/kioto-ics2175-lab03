/*
 * Lab 03 - Week 7: Menu with switch
 * Name: SHARON WANJIRU
 * Reg: ENB211-0016/2024
 */
#include <stdio.h>

#include <stdio.h>

int main()
{
    char choice;
    double value;

    if (scanf(" %c %lf", &choice, &value) != 2) {
        return 1;
    }

    switch (choice) {
        case 'M':
        case 'm':
            printf("Result: %.2f\n", value * 9.0 / 5.0 + 32.0);
            break;

        case 'Z':
        case 'z':
            printf("Result: %.2f\n", value / 25.4);
            break;

        case 'R':
        case 'r':
            printf("Result: %.2f\n", value * 2.47105);
            break;

        default:
            printf("Error: invalid choice\n");
            break;
    }

    return 0;
}


