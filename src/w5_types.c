/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2020
 * Week 5 - Data Types and Casting
 */
#include <stdio.h>

int main(void)
{
    const int BAG_KG = 25;
    int total_kg;
    int bag_count;
    char crop_code;
    int average_int;
    double average_real;
    int remainder;
    int bags_needed;

    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division removes any fractional part of the average. */
    average_int = total_kg / bag_count;
    average_real = (double) total_kg / bag_count;
    remainder = total_kg % bag_count;
    /* Round up to ensure all harvested kilograms fit into bags. */
    bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char) crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
