/*
 * Lab 03 - Week 7: Menu with switch
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value = 0.0;
    double result;
    int have_value;

    if (scanf(" %c", &choice) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }
    have_value = (scanf("%lf", &value) == 1);   /* 1 if a number was read */

    switch (choice) {
    case 'H': case 'h':                          /* Celsius -> Fahrenheit */
        result = value * 9.0 / 5.0 + 32.0;
        break;
    case 'G': case 'g':                          /* millimetres -> inches */
        result = value / 25.4;
        break;
    case 'T': case 't':                          /* hectares -> acres */
        result = value * 2.47105;
        break;
    default:
        printf("Error: invalid choice\n");
        return 1;
    }

    if (!have_value) {
        printf("Error: invalid input\n");
        return 1;
    }
    printf("Result: %.2f\n", result);
    return 0;
}
