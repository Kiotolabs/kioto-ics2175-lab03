/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Calculate the costs of seeds, fertiliser and labour. */
/* Reject negative quantities and invalid input values. */
/* Apply VAT and calculate the number of complete seed packs. */

int main(void)
{
    const double SEED_PRICE = 85.0;
    const double FERT_PRICE = 1300.0;
    const double LABOUR_RATE = 59.5;
    const int PACK_KG = 9;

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

    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3
        || seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0)
    {
        printf("Error: invalid input\n");
        return 0;
    }

    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * 0.16;
    total = subtotal + vat;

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
