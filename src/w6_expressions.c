/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    const int SEED_PRICE = 70;
    const int FERT_PRICE = 1800;
    const double LABOUR_RATE = 53.0;
    const int PACK_KG = 15;
    int seeds_kg;
    int fert_bags;
    double labour_hours;
    double seed_cost;
    double fert_cost;
    double labour_cost;
    double subtotal = 0.0;
    double vat;
    double total;

    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate each input cost using its personal unit price. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Add VAT to the subtotal and split seed kilograms into packs. */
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
