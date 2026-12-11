
/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>

/* Personal constants generated for this student. */
#define SEED_PRICE  41
#define FERT_PRICE  1800
#define LABOUR_RATE 39.0
#define PACK_KG     24

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Read and validate all three input values. */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate each cost and build the subtotal using +=. */
    const double seed_cost = seeds_kg * SEED_PRICE;
    const double fert_cost = fert_bags * FERT_PRICE;
    const double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Calculate VAT and the final amount payable. */
    const double vat = subtotal * 0.16;
    const double total = subtotal + vat;

    /* Calculate full packs and the remaining kilograms. */
    const int packs = seeds_kg / PACK_KG;
    const int spare_kg = seeds_kg % PACK_KG;

    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", packs);
    printf("Spare_kg: %d\n", spare_kg);

    return 0;
}
