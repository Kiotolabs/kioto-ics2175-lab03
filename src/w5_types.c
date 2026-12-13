/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    const int BAG_KG = 35;
    int total_kg;
    int bag_count;
    char crop_code;
    int average_int;
    double average_real;
    int remainder;
    int bags_needed;

    /* Read the two integers and the crop character. */
    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Reject negative weight and zero or negative bag counts. */
    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Integer division removes the fractional part. */
    average_int = total_kg / bag_count;

    /* Casting to double preserves the fractional part. */
    average_real = (double) total_kg / bag_count;

    remainder = total_kg % bag_count;

    /* Round the number of required bags up when there is a remainder. */
    bags_needed = total_kg / BAG_KG;
    if (total_kg % BAG_KG != 0)
    {
        bags_needed++;
    }

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char) crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
