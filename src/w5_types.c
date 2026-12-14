/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>

#define BAG_KG 60

int main(void)
{
    int total_kg, bag_count;
    char crop_code;

    /* Read input */
     printf("enter total_kg: \n");
    scanf("%d", &total_kg);
    printf("enter bag_count: \n");
    scanf("%d", &bag_count);
    printf("enter crop code: \n");
    scanf(" %c", &crop_code);

    /* Validate input */
    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Integer division */
    printf("Average_int: %d\n", total_kg / bag_count);

    /* Floating-point division using casting */
    printf("Average_real: %.2f\n",
           (double)total_kg / bag_count);

    /* Remainder */
    printf("Remainder: %d\n", total_kg % bag_count);

    /* Calculate bags needed, rounded UP */
    printf("Bags_needed: %d\n",
           total_kg / BAG_KG + (total_kg % BAG_KG != 0));

    /* ASCII value */
    printf("Ascii: %d\n", (unsigned char)crop_code);

    /* Next character */
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
