/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal prices, labour rate, pack size and VAT rate. */
    const int SEED_PRICE = 54;
    const int FERT_PRICE = 1500;
    const double LABOUR_RATE = 55.5;
    const int PACK_KG = 14;
    const double VAT_RATE = 0.16;

    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Read and validate all three input values. */
    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate individual agricultural costs. */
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

    /* Calculate complete packs and remaining kilograms. */
    const int packs = seeds_kg / PACK_KG;
    const int spare_kg = seeds_kg % PACK_KG;

    /* Display all costs and quantities. */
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
