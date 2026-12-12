/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Saddimbah Phaizard
 * Reg: ENB211 0060/2025
 */

#include <stdio.h>

#define BAG_KG 35

int main(void)
{
    /* Input values */
    int total_kg;
    int bag_count;
    char crop_code;

    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 ||
        bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate averages and bag requirements */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n", (total_kg + BAG_KG - 1) / BAG_KG);
    printf("Ascii: %d\n", crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}