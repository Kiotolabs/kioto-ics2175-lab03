/*
 * Lab 03 - Week 7: Menu with switch
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>
// displays menu of available operations for the user.
int main(void)
{
    // uses selection statements to execute the operation chosen by the user.
    char choice;
    double value, result;

    scanf(" %c", &choice);
    scanf("%lf", &value);

    switch (choice)
    {
             case 'M':
             case'm':
                result = (value * 9.0 / 5.0) + 32;
                printf("result: %.2f\n", result);
                break;
            case 'W':
            case 'w':
                result = value / 25.4;
                printf("result: %.2f\n",result);
                break;
            case 'K':
            case 'k':
                result = value * 2.47105;
                printf("result: %.2f\n", result);
                break;

            default:
                printf("error: invalid choice\n");
    }

    return 0;
}
