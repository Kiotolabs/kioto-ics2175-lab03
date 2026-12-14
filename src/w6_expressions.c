
/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: YOUR FULL NAME
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

int main(void)
{
    /* Personal constants */
    const double SEED_PRICE = 74;
    const double FERT_PRICE = 1600;
    const double LABOUR_RATE = 63.5;
    const int PACK_KG = 7;

    /* Input variables */
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Cost variables */
    double seed_cost;
    double fert_cost;
    double labour_cost;
    double subtotal = 0.0;
    double vat;
    double total;

    /* Packaging variables */
    int packs;
    int spare_kg;

    /* Read input */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate individual costs */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    /* Calculate subtotal using compound assignment */
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Calculate VAT and total */
    vat = subtotal * 0.16;
    total = subtotal + vat;

    /* Calculate packs and remaining kilograms */
    packs = seeds_kg / PACK_KG;
    spare_kg = seeds_kg % PACK_KG;

    /* Display results */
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
