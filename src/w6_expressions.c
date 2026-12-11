/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal prices, labour rate, package size and VAT rate. */
    const int SEED_PRICE = 49;
    const int FERT_PRICE = 1500;
    const double LABOUR_RATE = 51.0;
    const int PACK_KG = 15;
    const double VAT_RATE = 0.16;

    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Read all three inputs and reject incomplete or invalid input. */
    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate each cost using the corresponding personal rate. */
    const double seed_cost = (double)seeds_kg * SEED_PRICE;
    const double fert_cost = (double)fert_bags * FERT_PRICE;
    const double labour_cost = labour_hours * LABOUR_RATE;

    /* Build the subtotal using compound assignment. */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Calculate VAT and the final amount payable. */
    const double vat = subtotal * VAT_RATE;
    const double total = subtotal + vat;

    /* Use integer division and remainder to calculate full packs and spare kg. */
    const int packs = seeds_kg / PACK_KG;
    const int spare_kg = seeds_kg % PACK_KG;

    /* Display all costs and quantities to the required precision. */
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
