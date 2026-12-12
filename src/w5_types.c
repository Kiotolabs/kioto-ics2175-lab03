/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Reye Alfred Kegode
 * Reg: ENB211-0030/2025
 */
#include <stdio.h>

#define BAG_KG 50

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
int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;
    int bags_needed;

    if (scanf("%d", &total_kg) != 1 || total_kg < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (scanf("%d", &bag_count) != 1 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (scanf(" %c", &crop_code) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;

    printf("Average_int:  %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder:    %d\n", total_kg % bag_count);
    printf("Bags_needed:  %d\n", bags_needed);
    printf("Ascii:        %d\n", (unsigned char)crop_code);
    printf("Next:         %c\n", (char)(crop_code + 1));

    return 0;
}
