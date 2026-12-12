/*
 * Lab 03 - Week 5: Data types, casting and validation
 * Name: <PHILIP ONYANGO>
 * Reg: <ENB211-0048/2025>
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
 *   Next:         the character after crop_code
*/

#define BAG_KG 35

int main(void)
{
    int total_kg;
    int bag_count;
    char crop_code;

    printf("Enter total kg:\n");

    if (scanf("%d", &total_kg) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter bag count:\n");

    if (scanf("%d", &bag_count) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter crop code:\n");

    if (scanf(" %c", &crop_code) != 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    printf("You entered: %d, %d, %c\n",
           total_kg, bag_count, crop_code);

    return 0;
}


