/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: Ndege Nelly Njeri
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

#define BAG_KG 25   /* Personal constant from MY_TASKS.md */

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
    int total_kg = 0;
    int bag_count = 0;
    char crop_code = '\0';

    /* Read total_kg and bag_count first; reject bad scanf or invalid ranges */
    if (scanf("%d %d", &total_kg, &bag_count) != 2 || total_kg < 0 || bag_count <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Leading space before %c skips leftover newline/whitespace from stdin */
    if (scanf(" %c", &crop_code) != 1) {
        printf("Error: invalid input\n");
        return 0;
    }

    int avg_int = total_kg / bag_count;
    double avg_real = (double)total_kg / bag_count;   /* Explicit (double) cast */
    int remainder = total_kg % bag_count;

    /* Round total_kg UP to full bags of BAG_KG (25 kg), avoiding division by zero */
    int bags_needed = 0;
    if (BAG_KG <= 0) {
        printf("Error: invalid input\n");
        return 0;
    }
    if (total_kg > 0) {
        bags_needed = (total_kg + BAG_KG - 1) / BAG_KG;
    }

    printf("Average_int:  %d\n", avg_int);
    printf("Average_real: %.2f\n", avg_real);
    printf("Remainder:    %d\n", remainder);
    printf("Bags_needed:  %d\n", bags_needed);
    printf("Ascii:        %d\n", (int)(unsigned char)crop_code);
    printf("Next:         %c\n", (char)(crop_code + 1));

    return 0;
}

