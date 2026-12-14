/*
 * Lab 03 - Week 5: Variables, constants and data types
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

const int BAG_KG = 50;                      /* kg per bag (your constant) */

int main(void)
{
    int total_kg, count;
    char ch;

    printf("Enter total kg: ");
    if (scanf("%d", &total_kg) != 1 || total_kg < 0) {   /* validate first */
        printf("Error: invalid input\n");
        return 1;
    }
    printf("Enter count: ");
    if (scanf("%d", &count) != 1 || count <= 0) {        /* also stops divide by zero */
        printf("Error: invalid input\n");
        return 1;
    }
    printf("Enter a character: ");
    if (scanf(" %c", &ch) != 1) {                        /* space skips the newline */
        printf("Error: invalid input\n");
        return 1;
    }

    printf("Int_average: %d\n", total_kg / count);               /* int / int = int */
    printf("Real_average: %.2f\n", (double)total_kg / count);    /* cast first */
    printf("Remainder: %d\n", total_kg % count);
    printf("Bags: %d\n", (total_kg + BAG_KG - 1) / BAG_KG);      /* round up */
    printf("Ascii: %d\n", ch);                                   /* char is a small int */
    printf("Next: %c\n", ch + 1);
    return 0;
}
