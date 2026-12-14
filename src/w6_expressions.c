/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

#define SEED_PRICE 83
#define FERT_PRICE 1200
#define LABOUR_RATE 53.0
#define PACK_KG 21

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

    /* Reject invalid or negative quantities before calculating costs. */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate each expense using its corresponding unit price. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Apply the 16 percent VAT rate to the subtotal. */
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