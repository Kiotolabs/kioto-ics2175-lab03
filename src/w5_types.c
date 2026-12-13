/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>

/* Constant: kilograms one bag holds */
#define BAG_KG 35

int main(void)
{
    int total_kg, bag_count;
    char crop_code;

    /* Read all three inputs, then validate before printing anything */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||    /* space skips leftover whitespace */
        total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division drops the decimals */
    printf("Average_int: %d\n", total_kg / bag_count);

    /* Cast BEFORE dividing so the result keeps its decimals */
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);

    /* Remainder of the integer division */
    printf("Remainder: %d\n", total_kg % bag_count);

    /* Round up: add BAG_KG - 1 before dividing */
    printf("Bags_needed: %d\n", (total_kg + BAG_KG - 1) / BAG_KG);

    /* A char is a small integer code */
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));
    return 0;
}
