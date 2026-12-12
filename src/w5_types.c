/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    const int BAG_KG = 45;
    int total_kg;
    int bag_count;
    char crop_code;
    int bags_needed;

    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Round up so every kilogram can be packed into a full bag. */
    bags_needed = total_kg / BAG_KG;
    if (total_kg % BAG_KG != 0) {
        bags_needed++;
    }

    /* Cast before division to preserve the fractional average. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
