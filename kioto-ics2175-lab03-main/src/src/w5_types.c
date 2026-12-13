/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

#define BAG_KG 60

int main(void)
{
    int total_kg, bag_count;
    char ch;

    if (scanf("%d %d %c", &total_kg, &bag_count, &ch) != 3)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    if (total_kg < 0 || bag_count <= 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    printf("Int_average: %d\n", total_kg / bag_count);
    printf("Real_average: %.2f\n", (double)total_kg / bag_count);
    printf("Remainder: %d\n", total_kg % bag_count);

    printf("Bags_needed: %d\n",
           (total_kg + BAG_KG - 1) / BAG_KG);

    printf("Ascii: %d\n", ch);
    printf("Next: %c\n", ch + 1);

    return 0;
}