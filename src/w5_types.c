/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

#define BAG_KG 40

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Validate the input values before performing calculations. */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Casting to double allows the real average to retain decimals. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    /* Round up the number of bags when some kilograms remain. */
    printf("Bags_needed: %d\n", (total_kg + BAG_KG - 1) / BAG_KG);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}