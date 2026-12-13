
/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: OMONDI FAVOUR SHEKINAH
 * Reg: ENB211-0119/2025
 */

#include <stdio.h>

#define BAG_KG 35

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read and validate all three inputs */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate averages and remainder */
    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;

    /* Calculate bags needed, rounded up */
    int bags_needed = total_kg / BAG_KG;

    if (total_kg % BAG_KG != 0)
    {
        bags_needed++;
    }

    /* Display results */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
