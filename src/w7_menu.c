/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    /* Read the menu choice and the value to convert. */
    if (scanf(" %c", &choice) != 1 || scanf("%lf", &value) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* Perform the selected conversion using a switch statement. */
    switch (choice) {
        case 'R':
        case 'r':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'B':
        case 'b':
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