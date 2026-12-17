/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>

int main(void)
{
    const int BAG_KG = 60;

    int total_kg, bag_count;
    char crop_code;

    /* Read inputs */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Validate inputs */
    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculations */
    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;
    int ascii = (int)crop_code;
    char next = crop_code + 1;

    /* Output */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii);
    printf("Next: %c\n", next);

    return 0;
}
