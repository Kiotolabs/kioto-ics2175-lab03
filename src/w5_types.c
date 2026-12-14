/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Gloria Mwendwa
 * Reg: ENB211-0021/2025
 */
#include <stdio.h>

#define BAG_KG 45

int main(void)
{
    int total_kg, bag_count;
    char crop_code;

    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division gives the whole-number average. */
    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);

    /* Round upwards so all harvested kilograms can be packed. */
    long long bags_needed =
        ((long long)total_kg + BAG_KG - 1) / BAG_KG;

    printf("Bags_needed: %lld\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
