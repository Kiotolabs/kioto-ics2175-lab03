
/*
 * Lab 03 - Week 7: Menu with switch
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>

int main(void)
{
    char choice;
    double value, result;

    /* Read the selected conversion and the value to convert. */
    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 0;
    }

    /* Select the conversion formula based on the menu letter. */
    switch (choice) {
        case 'N':
        case 'n':
            result = value * 9.0 / 5.0 + 32.0;
            break;

        case 'Y':
        case 'y':
            result = value / 25.4;
            break;

        case 'D':
        case 'd':
            result = value * 2.47105;
            break;

        default:
            printf("Error: invalid choice\n");
            return 0;
    }

    printf("Result: %.2f\n", result);

    return 0;
}
