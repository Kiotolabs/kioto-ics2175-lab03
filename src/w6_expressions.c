/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>

#define SEED_PRICE 78
#define FERT_PRICE 1600
#define LABOUR_RATE 42.5
#define PACK_KG 8

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;
    double seed_cost, fert_cost, labour_cost;
    double subtotal = 0.0, vat, total;

    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Calculate each production cost using its specified rate. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Apply the 16 percent VAT to the subtotal. */
    vat = subtotal * 0.16;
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
