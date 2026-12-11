/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

#define BAG_KG 25   /* kg held by one bag */

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;
    int bags_needed;

    /* read the three values and check scanf succeeded */
    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1) {      /* the space skips the newline */
        printf("Error: invalid input\n");
        return 1;
    }

    /* validate the ranges */
    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;   /* round UP */

    printf("Average_int: %d\n", total_kg / bag_count);                /* integer division */
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);     /* cast before dividing */
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", crop_code);
    printf("Next: %c\n", crop_code + 1);
    return 0;
}
