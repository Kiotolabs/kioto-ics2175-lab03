/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Felistas wanjira
 * Reg: ENB211-0008/2025
 */
#include <stdio.h>

/* Input (one per line): seeds_kg (int), fert_bags (int), labour_hours (double).
 * Your personal constants: SEED_PRICE, FERT_PRICE, LABOUR_RATE, PACK_KG.
 * Print (money with 2 decimals):
 *   Seed_cost, Fert_cost, Labour_cost, Subtotal,
 *   VAT (16% of Subtotal), Total (Subtotal + VAT),
 *   Packs (seeds_kg / PACK_KG), Spare_kg (seeds_kg % PACK_KG)
 * Build the Subtotal with a compound assignment such as  subtotal += ... */
int main(void)
{
    const int SEED_PRICE = 58;
    const int FERT_PRICE = 1700;
    const double LABOUR_RATE = 31.5;
    const int PACK_KG = 11;
    int seeds_kg, fert_bags;
    double labour_hours;

    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 0;
    }

    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;
    double subtotal = 0.0;
    subtotal += seed_cost;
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
