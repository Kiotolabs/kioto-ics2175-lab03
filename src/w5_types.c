/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Week 5: Data Types
*/

#include <stdio.h>

#define BAG_KG 25

int main(void)
{
    int total_kg;
    int bag_count;
    int full_bags;
    int remainder;
    int bags_needed;
    char letter;
    double average;

    if (scanf("%d", &total_kg) != 1 ||
        scanf("%d", &bag_count) != 1 ||
        scanf(" %c", &letter) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    full_bags = total_kg / BAG_KG;
    remainder = total_kg % BAG_KG;

    average = (double)total_kg / bag_count;

    bags_needed = total_kg / BAG_KG;

    if (total_kg % BAG_KG != 0) {
        bags_needed++;
    }

    printf("Integer_average: %d\n", total_kg / bag_count);
    printf("Real_average: %.2f\n", average);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)letter);
    printf("Next: %c\n", letter + 1);

    return 0;
}
