/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

#define SEED_PRICE 67
#define FERT_PRICE 1800
#define LABOUR_RATE 62.0
#define PACK_KG 23

int main(void)
{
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

    /* Read and validate the three input values. */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the individual costs. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    /* Build the subtotal using compound assignment. */
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * 0.16;
    total = subtotal + vat;

    /* Calculate full seed packs and the remaining kilograms. */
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
