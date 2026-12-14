/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Calculate averages, bag requirements and character information. */
/* Validate weight and bag count to prevent invalid calculations. */
/* Use integer and floating-point arithmetic to show both averages. */

int main(void)
{
    const int BAG_KG = 55;
    int total_kg;
    int bag_count;
    char crop_code;
    int bags_needed;

    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3
        || total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    bags_needed = total_kg / BAG_KG;
    if (total_kg % BAG_KG != 0)
    {
        bags_needed++;
    }

    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
