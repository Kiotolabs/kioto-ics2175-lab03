/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: OMONDI FAVOUR SHEKINAH
 * Reg: ENB211-0119/2025
 */
#include <stdio.h>

#define SEED_PRICE 41
#define FERT_PRICE 1300
#define LABOUR_RATE 55.5
#define PACK_KG 12

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;

    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate each production cost using the personal rates. */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Add 16 percent VAT to the subtotal. */
    double vat = subtotal * 0.16;
    double total = subtotal + vat;

    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", seeds_kg / PACK_KG);
    printf("Spare_kg: %d\n", seeds_kg % PACK_KG);

    return 0;
}
