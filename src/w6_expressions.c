/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: BENEDICT MBATI
 * Reg: ENB/211/0056/2025/
 */
#include <stdio.h>

/* Input (one per line): seeds_kg (int), fert_bags (int), labour_hours (double).
 * Your personal constants: SEED_PRICE, FERT_PRICE, LABOUR_RATE, PACK_KG.
 * Print (money with 2 decimals):
 *   Seed_cost, Fert_cost, Labour_cost, Subtotal,
 *   VAT (16% of Subtotal), Total (Subtotal + VAT),
 *   Packs (seeds_kg / PACK_KG), Spare_kg (seeds_kg % PACK_KG)
 * Build the Subtotal with a compound assignment such as  subtotal += ... */
#include <stdio.h>

int main(void) {
    /* Personal constants for w6_expressions */
    const double SEED_PRICE = 82.0;
    const double FERT_PRICE = 1700.0;
    const double LABOUR_RATE = 48.0;
    const int PACK_KG = 14;

    int seeds_kg, fert_bags;
    double labour_hours;

    /* Read inputs */
    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (seeds_kg < 0 || fert_bags < 0 || labour_hours < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate individual costs */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    /* Build Subtotal using compound assignment */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Tax, total, and packaging calculations */
    double vat = subtotal * 0.16;
    double total = subtotal + vat;
    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

    /* Print results */
    printf("Seed_cost:   %.2f\n", seed_cost);
    printf("Fert_cost:   %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal:    %.2f\n", subtotal);
    printf("VAT:         %.2f\n", vat);
    printf("Total:       %.2f\n", total);
    printf("Packs:       %d\n", packs);
    printf("Spare_kg:    %d\n", spare_kg);

    return 0;
}
