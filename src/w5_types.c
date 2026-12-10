
/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>

int main(void)
{
    const int BAG_KG = 60;

    int total_kg, bag_count;
    char crop_code;

    /* Reject negative weights and zero or invalid bag counts. */
    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Calculate both whole-number and decimal averages. */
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
