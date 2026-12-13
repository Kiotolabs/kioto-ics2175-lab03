/*
 * ICS 2175 - Lab 03, Week 5
 * Topic: Data types, casting and validation
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>

#define BAG_KG 25

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    /* Read and validate all three inputs. */
    if (scanf("%d%d %c", &total_kg, &bag_count, &crop_code) != 3 ||
        total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Demonstrate integer division and floating-point division. */
    int average_int = total_kg / bag_count;
    double average_real = (double) total_kg / bag_count;
    int remainder = total_kg % bag_count;

    /* Calculate the number of standard bags, rounding upward. */
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", (unsigned char) crop_code);
    printf("Next: %c\n", (char)(crop_code + 1));

    return 0;
}
