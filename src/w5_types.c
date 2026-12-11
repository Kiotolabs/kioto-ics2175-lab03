/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal bag capacity and input variables. */
    const int BAG_KG = 35;
    int total_kg;
    int bag_count;
    char crop_code;

    /* Validate input before performing calculations. */
    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate integer and floating-point averages. */
    const int average_int = total_kg / bag_count;
    const double average_real = (double)total_kg / bag_count;

    /* Calculate the remainder and round required bags upward. */
    const int remainder = total_kg % bag_count;
    const int bags_needed = total_kg / BAG_KG +
                            (total_kg % BAG_KG != 0);

    /* Display the results and character conversions. */
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char)crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
