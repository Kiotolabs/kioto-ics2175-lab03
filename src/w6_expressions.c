/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: LAURINE WAMBOI KARIUKI
 * Reg: ENB211-0132/2025
 */
#include <stdio.h>

/* Input (one per line): seeds_kg (int), fert_bags (int), labour_hours (double).
 * Your personal constants: SEED_PRICE, FERT_PRICE, LABOUR_RATE, PACK_KG.
 * Print (money with 2 decimals):
 *   Seed_cost, Fert_cost, Labour_cost, Subtotal,
 *   VAT (16% of Subtotal), Total (Subtotal + VAT),
 *   Packs (seeds_kg / PACK_KG), Spare_kg (seeds_kg % PACK_KG)
 * Build the Subtotal with a compound assignment such as  subtot
 *
 #define SEED_PRICE 68.0
#define FERT_PRICE 1500.0
#define LABOUR_RATE 63.0
#define PACK_KG 7
#define VAT_RATE 0.16...al*/ 
int main(void)
{
    int seeds_kg, fert_bags, labour_hours;

    if (scanf("%d %d %d", &seeds_kg, &fert_bags, &labour_hours) 3) {
        return 1;
    }

    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = subtotal * VAT_RATE;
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
