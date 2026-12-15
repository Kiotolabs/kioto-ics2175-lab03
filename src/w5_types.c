/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>

const int BAG_KG = 40;

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read total_kg, bag_count, and crop_code (skipping whitespace before %c) */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Validate that total_kg >= 0 and bag_count > 0 */
    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Compute integer and real averages, remainder, and ceiling bag count */
    int avg_int = total_kg / bag_count;
    double avg_real = (double)total_kg / bag_count;
    int remainder_kg = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    /* Print all six output lines in the exact format required */
    printf("Average_int: %d\n", avg_int);
    printf("Average_real: %.2f\n", avg_real);
    printf("Remainder: %d\n", remainder_kg);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}