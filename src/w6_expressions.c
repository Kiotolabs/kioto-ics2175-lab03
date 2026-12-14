/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

#define SEED_PRICE 47
#define FERT_PRICE 1700
#define LABOUR_RATE 61.0
#define PACK_KG 20

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Read input quantities */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1) {
        return 1;
    }

    /* Calculate individual costs and build subtotal with compound assignment */
    double seed_cost = (double)seeds_kg * SEED_PRICE;
    double fert_cost = (double)fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = subtotal * 0.16;
    double total = subtotal + vat;
    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

    /* Print formatted cost breakdown and seed packaging */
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
