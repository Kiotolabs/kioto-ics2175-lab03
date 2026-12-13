/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: SHARON WANJIRU
 * Reg: <ENB211-0016/2024
 */
#include <stdio.h>

#define BAG_KG 60

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;


    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }


    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }


    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;


    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;


    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
