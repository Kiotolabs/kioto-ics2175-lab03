
/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal bag capacity in kilograms. */
#define BAG_KG 45

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    int average_int;
    double average_real;
    int remainder;
    int bags_needed;

    /* Read the three inputs separately. */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Validate the total weight and number of bags. */
    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate integer and real averages. */
    average_int = total_kg / bag_count;
    average_real = (double)total_kg / bag_count;

    /* Calculate the remainder after integer division. */
    remainder = total_kg % bag_count;

    /* Calculate the required bags, rounding up when necessary. */
    bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    /* Display the ASCII value and the next character. */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
