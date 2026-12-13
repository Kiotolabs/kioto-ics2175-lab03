
/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>

#define BAG_KG 30

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read and validate the input values. */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate and display the integer and real averages. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);

    /* Calculate the remainder and number of bags required. */
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n",
           total_kg / BAG_KG + (total_kg % BAG_KG != 0));

    /* Display the ASCII value and the next character. */
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
