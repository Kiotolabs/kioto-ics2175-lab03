/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

#define BAG_KG 60 /* personal bag capacity in kg */

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read and validate all three inputs */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Compute integer vs real average, remainder, rounded-up bags, and char codes */
    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;
    int ascii_code = (int)crop_code;
    char next_char = (char)(crop_code + 1);

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii_code);
    printf("Next: %c\n", next_char);

    return 0;
}
