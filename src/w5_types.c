/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Hydah Masangya
 * Reg: ENB211-0022-2024
 */
#include <stdio.h>

/*Input (one per line): total_kg (int), bag_count (int), crop_code (char).
 * Valid when total_kg >= 0 and bag_count > 0, otherwise print
 *   Error: invalid input
 * and print nothing else.  Valid output, one per line:
 *   Average_int:  total_kg / bag_count            (integer division)
 *   Average_real: same, using a (double) cast, 2 decimals
 *   Remainder:    total_kg % bag_count
 *   Bags_needed:  bags of BAG_KG needed, rounded UP (your personal BAG_KG)
 *   Ascii:        numeric code of crop_code
 *   Next:         the character after crop_code */
#define BAG_KG 40

int main(void)
{
    int total_kg, bag_count;
    char crop_code;

    /* read and validate; the space before %c skips the newline */
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3
        || total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* round up: add one bag if anything is left over */
    int bags_needed = total_kg / BAG_KG + (total_kg % BAG_KG != 0);

    printf("Average_int: %d\n", total_kg / bag_count);
    printf("Average_real: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", crop_code);
    printf("Next: %c\n", crop_code + 1);
    return 0;
}
