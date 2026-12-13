/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Festus Maina
 * Reg: ENB211-0003/2025
 */

#include <stdio.h>

#define BAG_KG 40

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division removes the fractional part; double preserves it. */
    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    /* Round up so every kilogram is assigned to a bag. */
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;
    int ascii_code = (unsigned char)crop_code;
    char next_character = (char)(crop_code + 1);

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii_code);
    printf("Next: %c\n", next_character);

    return 0;
}
