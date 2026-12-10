/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>

/* Personal bag capacity in kilograms. */
#define BAG_KG 35

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read all three inputs and reject incomplete or invalid data. */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate integer and floating-point averages. */
    const int average_int = total_kg / bag_count;
    const double average_real = (double)total_kg / bag_count;
    const int remainder = total_kg % bag_count;

    /* Calculate the number of 35 kg bags, rounding up. */
    const int bags_needed =
        total_kg / BAG_KG + (total_kg % BAG_KG != 0);

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
