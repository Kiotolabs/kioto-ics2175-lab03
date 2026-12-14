/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Week 7: Conversion Menu
*/

#include <stdio.h>

int main(void)
{
    char choice;
    double value;
    double result;

    if (scanf(" %c", &choice) != 1 ||
        scanf("%lf", &value) != 1) {
        printf("Error: invalid choice\n");
        return 1;
    }

    switch (choice) {

        case 'Z':
        case 'z':
            result = (value * 9.0 / 5.0) + 32.0;
            printf("Result: %.2f\n", result);
            break;

        case 'E':
        case 'e':
            result = value / 25.4;
            printf("Result: %.2f\n", result);
            break;

        case 'M':
        case 'm':
            result = value * 2.47105;
            printf("Result: %.2f\n", result);
            break;

        default:
            printf("Error: invalid choice\n");
            return 1;
    }

    return 0;
}
