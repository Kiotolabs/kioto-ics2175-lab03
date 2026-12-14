/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Fred Emanuel Otieno
 * Reg: ENB211-0058/2025
 */
#include <stdio.h>
/* Validate the quantities before performing division. */
/* Calculate whole bags using upward rounding. */

int main(void)
{
    const int BAG_KG = 40;
    int total_kg, bag_count;
    char crop_code;

    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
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
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", crop_code + 1);

    return 0;
}
