/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Newton Otieno
 * Reg: ENB211-0117/2025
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
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division discards the fractional part. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    /* Round up to count every partially filled bag. */
    printf("Bags_needed: %d\n", (total_kg + BAG_KG - 1) / BAG_KG);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
