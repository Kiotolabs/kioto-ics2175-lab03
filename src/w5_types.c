/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: BRIYAN MWENDWA MAKETE
 * Reg: ENB211-0027/2025
 */
#include <stdio.h>

int main(void)
{
    const int BAG_KG = 40;
    int total_kg;
    int bag_count;
    char crop_code;
    long long bags_needed;

    /* Read the three input values and validate them. */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the integer and real averages and the remaining quantity. */
    bags_needed = ((long long)total_kg + BAG_KG - 1) / BAG_KG;

    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %lld\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
