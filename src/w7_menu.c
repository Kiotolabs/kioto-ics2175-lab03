/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w7_menu.c
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    printf("Enter choice (E/T/V) and value: ");
    if (scanf(" %c %lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 1;
    }

    switch (choice) {
    case 'E':
    case 'e':
        result = value * 9.0 / 5.0 + 32.0;
        printf("Result: %.2f\n", result);
        break;
    case 'T':
    case 't':
        result = value / 25.4;
        printf("Result: %.2f\n", result);
        break;
    case 'V':
    case 'v':
        result = value * 2.47105;
        printf("Result: %.2f\n", result);
        break;
    default:
        printf("Error: invalid choice\n");
        return 1;
    }

    return 0;
}
