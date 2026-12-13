/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    const double SEED_PRICE = 81.0;
    const double FERT_PRICE = 1800.0;
    const double LABOUR_RATE = 64.0;
    const int PACK_KG = 21;

    int seeds_kg;
    int fert_bags;
    double labour_hours;

    double seed_cost;
    double fert_cost;
    double labour_cost;
    double subtotal = 0.0;
    double vat;
    double total;
    int packs;
    int spare_kg;

    /* Read quantities and working hours. */
    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the individual costs. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    /* Use compound assignment to build the subtotal. */
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Calculate VAT and the final amount payable. */
    vat = subtotal * 0.16;
    total = subtotal + vat;

    /* Calculate complete seed packs and the remaining kilograms. */
    packs = seeds_kg / PACK_KG;
    spare_kg = seeds_kg % PACK_KG;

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
