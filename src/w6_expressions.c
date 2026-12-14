/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
 */
#include <stdio.h>

#define SEED_PRICE 81
#define FERT_PRICE 1700
#define LABOUR_RATE 67.0
#define PACK_KG 23

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;
    double seed_cost, fert_cost, labour_cost;
    double subtotal = 0.0, vat, total;

    if (scanf("%d%d%lf", &seeds_kg, &fert_bags, &labour_hours) != 3 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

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

/* Calculate the costs of seeds, fertilizer and labour. */
/* Add VAT and determine the number of complete packs. */
