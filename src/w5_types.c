/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>

#define BAG_KG 55

int main(void)
{
    int total_kg, bag_count;
    char crop_code;

    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Integer division removes the fractional part of the average. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    /* Round up so that all the produce can fit into full bags. */
    printf("Bags_needed: %d\n",
           (total_kg + BAG_KG - 1) / BAG_KG);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
