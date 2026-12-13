/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w5_types.c
 */
#include <stdio.h>

#define BAG_KG 55

int main(void)
{
    int total_kg, count;
    char grade;

    printf("Enter total_kg, count, and grade character: ");
    if (scanf("%d %d %c", &total_kg, &count, &grade) != 3 || total_kg < 0 || count <= 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    int int_avg = total_kg / count;
    double real_avg = (double)total_kg / count;
    int remainder = total_kg % count;
    int bags = (total_kg + BAG_KG - 1) / BAG_KG; /* integer ceiling division */

    printf("Int_avg: %d\n", int_avg);
    printf("Real_avg: %.2f\n", real_avg);
    printf("Remainder: %d\n", remainder);
    printf("Bags: %d\n", bags);
    printf("Ascii: %d\n", (int)grade);
    printf("Next: %c\n", (char)(grade + 1));

    return 0;
}
