/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: LAURINE WAMBOI KARIUKI
 * Reg: ENB211-0132/2025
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
int main(void)
{int total_kg;
    int bag_count;
    char crop_code;

    // Read inputs (space before %c skips leftover whitespace/newlines)
    if (scanf("%d %d %c", &total_kg, &bag_count, &crop_code) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    // Validate input ranges
    if (total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    // Calculations
    int average_int = total_kg / bag_count;
    double average_real = (double)total_kg / bag_count;
    int remainder = total_kg % bag_count;
    
    // Ceiling integer division to round UP without needing math.h
    int bags_needed = (total_kg + BAG_KG - 1) / BAG_KG; 
    
    int ascii_val = (int)crop_code;
    char next_char = crop_code + 1;

    // Output formatted strictly according to instructions
    printf("Average_int: %d\n", average_int);
    printf("Average_real: %.2f\n", average_real);
    printf("Remainder: %d\n", remainder);
    printf("Bags_needed: %d\n", bags_needed);
    printf("Ascii: %d\n", ascii_val);
    printf("Next: %c\n", next_char);
    return 0;
}
