/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: BENEDICT MBATI
 * Reg: ENB/211/0056/2025
 */
#include <stdio.h>

/* Input (one per line): total_kg (int), bag_count (int), crop_code (char).
 * Valid when total_kg >= 0 and bag_count > 0, otherwise print
 *   Error: invalid input
 * and print nothing else.  Valid output, one per line:
 *   Average_int:  total_kg / bag_count            (integer division)
 *   Average_real: same, using a (double) cast, 2 decimals
 *   Remainder:    total_kg % bag_count
 *   Bags_needed:  bags of BAG_KG needed, rounded UP (your personal BAG_KG)
 *   Ascii:        numeric code of crop_code
 *   Next:         the character after crop_code */
#include <stdio.h>

int main(void) {
    const int BAG_KG = 35;

    int total_kg, bag_count;
    char crop_code;

    /* Read inputs (one per line; leading space in " %c" skips the newline) */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Validate ranges */
    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculations */
    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG; /* Integer ceiling division */

    /* Formatted output */
    printf("Average_int:  %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder:    %d\n", remainder);
    printf("Bags_needed:  %d\n", bags_needed);
    printf("Ascii:        %d\n", crop_code);
    printf("Next:         %c\n", crop_code + 1);

    return 0;
}
