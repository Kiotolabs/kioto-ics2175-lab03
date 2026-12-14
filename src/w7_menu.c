/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value;

    printf("Enter menu letter (P, H or Z): ");
    if (scanf(" %c", &choice) != 1) {              /* space skips leftover whitespace */
        printf("Error: invalid choice\n");
        return 1;
    }

    switch (choice) {
    case 'P': case 'p':                            /* Celsius -> Fahrenheit */
        printf("Enter value: ");
        if (scanf("%lf", &value) != 1) { printf("Error: invalid choice\n"); return 1; }
        printf("Result: %.2f\n", value * 9.0 / 5.0 + 32.0);
        break;
    case 'H': case 'h':                            /* millimetres -> inches */
        printf("Enter value: ");
        if (scanf("%lf", &value) != 1) { printf("Error: invalid choice\n"); return 1; }
        printf("Result: %.2f\n", value / 25.4);
        break;
    case 'Z': case 'z':                            /* hectares -> acres */
        printf("Enter value: ");
        if (scanf("%lf", &value) != 1) { printf("Error: invalid choice\n"); return 1; }
        printf("Result: %.2f\n", value * 2.47105);
        break;
    default:
        printf("Error: invalid choice\n");
    }
    return 0;
}
