/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>

#define BAG_KG 40
// demonstrates the different data types used in C programming.
int main(void)
{
    // declares variables and displays their stored values.

    int total_kg;
    int bag_count;
    char crop_code;

    scanf("%d", &total_kg);
    scanf("%d", &bag_count);
    scanf(" %c", &crop_code);

    if (total_kg < 0 || bag_count <= 0)
    {
        printf("error: invalid input\n");
        return 0;
    }

    printf("average_int: %d\n", total_kg / bag_count);
    printf("average_real: %.2f\n",(double)total_kg / bag_count);
    printf("remainder: %d\n", total_kg % bag_count);
    printf("bags_needed: %d\n", (total_kg + BAG_KG - 1) / BAG_KG);
    printf("ascii: %d\n", (int)crop_code);
    printf("next: %c\n", crop_code + 1);

    return 0;
}
