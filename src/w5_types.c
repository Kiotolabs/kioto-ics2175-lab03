/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */
#include <stdio.h>

#define BAG_KG 35

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read and validate harvest mass, bag count, and crop code */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Compute integer division, real average via casting, remainder, and ceiling bag count */
    int average_int = total_kg / bag_count;
    double average_real = (double) total_kg / bag_count;
    int remainder = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    /* Print numeric statistics and character ASCII conversions */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int) crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
