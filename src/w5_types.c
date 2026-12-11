
/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>

#define BAG_KG 30

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    int average_int;
    double average_real;
    int remainder;
    int bags_needed;

    /* Read and validate the three inputs */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate results */
    average_int = total_kg / bag_count;
    average_real = (double)total_kg / bag_count;
    remainder = total_kg % bag_count;
    bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    /* Print results */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (int)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
