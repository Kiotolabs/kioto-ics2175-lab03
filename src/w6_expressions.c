/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */
#include <stdio.h>

#define SEED_PRICE 60
#define FERT_PRICE 1600
#define LABOUR_RATE 67.0
#define PACK_KG 6

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Read and validate non-negative quantities for seeds, fertilizer, and labour */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate individual input costs and accumulate subtotal */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Apply 16% VAT and compute full seed packs plus leftover kilograms */
    double vat = subtotal * 0.16;
    double total = subtotal + vat;

    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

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
