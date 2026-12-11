/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>

/* Validate the input values before performing integer calculations. */
/* Calculate whole bags using upward rounding so no crop material is left unpacked. */


#define BAG_KG 30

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
        return 0;
    }

    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
