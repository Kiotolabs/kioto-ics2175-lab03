/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

#define BAG_KG 55

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* All three input values are required for these calculations. */
    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Integer division and floating-point division give different results. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n",
           total_kg / BAG_KG + (total_kg % BAG_KG != 0));
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
