/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result = 0.0;

    /* Read menu letter and value to convert */
    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Dispatch conversion based on personal menu letters (N, J, B) */
    switch (choice) {
        case 'N':
        case 'n':
            result = value * 9.0 / 5.0 + 32.0;
            break;
        case 'J':
        case 'j':
            result = value / 25.4;
            break;
        case 'B':
        case 'b':
            result = value * 2.47105;
            break;
        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
