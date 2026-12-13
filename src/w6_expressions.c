/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: SHARON WANJIRU
 * Reg: ENB211-0016/2024
 */
#include <stdio.h>

#define SEED_PRICE 70
#define FERT_PRICE 1700
#define LABOUR_RATE 65.0
#define PACK_KG 18

int main()
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    // Read inputs
    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        return 1; // Optional: safe exit if input fails
    }

    // Calculate individual costs
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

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

