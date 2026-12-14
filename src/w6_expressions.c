/*
 * Lab 03 - Week 6: Expressions and Operators
 * Name: Lewis Kiai Churu
 * Reg: ENB211-0006/2025
 */
#include <stdio.h>

#define SEED_PRICE 49
#define FERT_PRICE 1400
#define LABOUR_RATE 47.5
#define PACK_KG 17

int main(void) {
    int seeds_kg, fert_bags;
    double labour_hours;

    /* Read and validate the farm input quantities. */
    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Calculate costs using the personal prices and rates. */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;
    double subtotal = seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;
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
