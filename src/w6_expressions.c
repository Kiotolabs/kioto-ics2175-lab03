/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>

#define SEED_PRICE 84
#define FERT_PRICE 1600
#define LABOUR_RATE 43.0
#define PACK_KG 9
// demonstrates the use of arithmetic expressions in C.
int main(void)
{
    // Performs calculations using variables and mathematical operators.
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

    scanf("%d", &seeds_kg);
    scanf("%d", &fert_bags);
    scanf("%lf", &labour_hours);

    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * 0.16;
    total = subtotal + vat;

    packs = seeds_kg / PACK_KG;
    spare_kg = seeds_kg % PACK_KG;

    printf("seed_cost: %.2f\n", seed_cost);
    printf("fert_cost: %.2f\n", fert_cost);
    printf("labour_cost: %.2f\n", labour_cost);
    printf("subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("total: %.2f\n", total);
    printf("packs: %d\n", packs);
    printf("spare_kg: %d\n", spare_kg);

    return 0;
}
