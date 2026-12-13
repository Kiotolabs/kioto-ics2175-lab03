/*
 * ICS 2175 - Laboratory 03
 * Week 5: Data Types, Casting and Validation
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

#define BAG_KG 40

int main(void)
{
    int total_kg, bag_count;
    char crop_code;

    /* Read the three input values. */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Reject negative weights and invalid bag counts. */
    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the average using integer division. */
    int average_int = total_kg / bag_count;

    /* Cast to double to preserve the fractional part. */
    double average_real = (double)total_kg / bag_count;

    /* Calculate the remainder after division. */
    int remainder = total_kg % bag_count;

    /* Calculate the number of 40 kg bags, rounding upwards. */
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    /* Convert the crop character to its numeric ASCII code. */
    int ascii_code = (unsigned char)crop_code;

    /* Find the character immediately following the crop code. */
    char next_character = crop_code + 1;

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii_code);
    printf("Next: %c\n", next_character);

    return 0;
}
