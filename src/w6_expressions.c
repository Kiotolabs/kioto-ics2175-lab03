/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

#define SEED_PRICE 54.0
#define FERT_PRICE 1400.0
#define LABOUR_RATE 42.5
#define PACK_KG 11

#define VAT_RATE 0.16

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

    /* Read all quantities before calculating the farm costs. */
    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    if (seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Calculate each cost separately before adding to the subtotal. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * VAT_RATE;
    total = subtotal + vat;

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
