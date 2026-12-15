/*
 * Lab 03 - Week 7: Menu-Driven Program
 * Name: Lewis Kiai Churu
 * Reg: ENB211-0006/2025
 */
#include <stdio.h>
#include <ctype.h>

int main(void) {
    char choice;
    double value;

    /* Read the selected conversion and its value. */
    if (scanf(" %c%lf", &choice, &value) != 2) {
        printf("Error: invalid choice\n");
        return 0;
    }

    choice = (char)toupper((unsigned char)choice);

    /* Select the conversion using the menu letter. */
    switch (choice) {
        case 'H':
            printf("Result: %.2f\n", value * 9.0 / 5.0 + 32.0);
            break;
        case 'N':
            printf("Result: %.2f\n", value / 25.4);
            break;
        case 'B':
            printf("Result: %.2f\n", value * 2.47105);
            break;
        default:
            printf("Error: invalid choice\n");
    }

    return 0;
}
