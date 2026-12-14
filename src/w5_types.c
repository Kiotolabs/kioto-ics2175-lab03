
/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

int main(void)
{
    const int BAG_KG = 40;

    int total_kg;
    int bag_count;
    int average_int;
    int remainder;
    int bags_needed;
    int ascii;

    double average_real;
    char crop_code;

    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &crop_code) != 1 ||
        total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    average_int = total_kg / bag_count;

    average_real = (double)total_kg / bag_count;

    remainder = total_kg % bag_count;

    bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    ascii = (unsigned char)crop_code;

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
