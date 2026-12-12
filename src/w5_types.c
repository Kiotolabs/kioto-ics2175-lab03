/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

#define BAG_KG 60

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;
    int average_int;
    double average_real;
    int remainder;
    int bags_needed;

    /* Read and validate the three input values. */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate integer and real averages and the remainder. */
    average_int = total_kg / bag_count;
    average_real = (double) total_kg / bag_count;
    remainder = total_kg % bag_count;

    /* Round up to calculate the number of bags required. */
    bags_needed = total_kg / BAG_KG;
    if (total_kg % BAG_KG != 0) {
        bags_needed++;
    }

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char) crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}