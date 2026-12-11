/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Each menu letter selects one of the three unit conversions. */
    switch (choice) {
    /* Accept both uppercase and lowercase personal menu letters. */
        case 'U':
        case 'u':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'G':
        case 'g':
            result = value / 25.4;
            break;

        case 'P':
        case 'p':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
