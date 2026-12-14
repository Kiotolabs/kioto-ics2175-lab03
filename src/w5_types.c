/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Jesse Omondi
 * Reg: ENB211-0124/2025
 */
#include <stdio.h>

int main(void)
{
    const int BAG_KG = 60;
    int total_kg;
    int bag_count;
    char crop_code;
    int bags_needed;

    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division gives the number of completely filled bags. */
    bags_needed = total_kg / BAG_KG;
    if (total_kg % BAG_KG != 0) {
        bags_needed++;
    }

    /* Casting before division preserves the fractional average. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
