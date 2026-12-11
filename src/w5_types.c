/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>

int main(void)
{
    const int BAG_KG = 35;

    int total_kg;
    int bag_count;
    char crop_code;

    /* Read and validate all three inputs. */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate integer and floating-point averages. */
    const int average_int = total_kg / bag_count;
    const double average_real = (double)total_kg / bag_count;

    /* Calculate the remainder. */
    const int remainder = total_kg % bag_count;

    /* Calculate the number of 35 kg bags, rounding up. */
    const int bags_needed =
        total_kg / BAG_KG + (total_kg % BAG_KG != 0);

    /* Convert the crop character to its numeric code. */
    const unsigned char ascii_code = (unsigned char)crop_code;

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %u\n", (unsigned int)ascii_code);
    printf("Next: %c\n", (int)ascii_code + 1);

    return 0;
}