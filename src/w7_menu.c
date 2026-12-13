/*
 * Lab 03 - Week 7: Conversion menu
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    printf("Menu: K = C to F, D = mm to inches, Z = ha to acres\n");
    printf("Choice: ");

    /* Read the menu letter (space skips whitespace) */
    if (scanf(" %c", &choice) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    /* switch on the letter; stacked labels accept both cases */
    switch (choice) {
    case 'K': case 'k':                      /* Celsius to Fahrenheit */
        if (scanf("%lf", &value) != 1) { printf("Error: invalid input\n"); return 1; }
        result = value * 9.0 / 5.0 + 32.0;
        break;
    case 'D': case 'd':                      /* millimetres to inches */
        if (scanf("%lf", &value) != 1) { printf("Error: invalid input\n"); return 1; }
        result = value / 25.4;
        break;
    case 'Z': case 'z':                      /* hectares to acres */
        if (scanf("%lf", &value) != 1) { printf("Error: invalid input\n"); return 1; }
        result = value * 2.471054;
        break;
    default:                                 /* any other letter */
        printf("Error: invalid choice\n");
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
