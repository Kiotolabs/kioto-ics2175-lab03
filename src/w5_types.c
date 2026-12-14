/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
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
        return 1;
    }

    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n",
           (total_kg + BAG_KG - 1) / BAG_KG);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}

/* Calculate averages and the remainder using integer and real arithmetic. */
/* Determine the number of bags and display the character codes. */
