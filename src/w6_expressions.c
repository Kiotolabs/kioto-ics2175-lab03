/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: NDEGE NELLY NJERI
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

/* Personal Week 6 constants */
#define SEED_PRICE   86.0
#define FERT_PRICE   1200.0
#define LABOUR_RATE  32.5
#define PACK_KG      22

/* Input (one per line): seeds_kg (int), fert_bags (int), labour_hours (double).
 * Your personal constants: SEED_PRICE, FERT_PRICE, LABOUR_RATE, PACK_KG.
 * Print (money with 2 decimals):
 *   Seed_cost, Fert_cost, Labour_cost, Subtotal,
 *   VAT (16% of Subtotal), Total (Subtotal + VAT),
 *   Packs (seeds_kg / PACK_KG), Spare_kg (seeds_kg % PACK_KG)
 * Build the Subtotal with a compound assignment such as  subtotal += ... */
int main(void)
{
    int seeds_kg = 0;
    int fert_bags = 0;
    double labour_hours = 0.0;

    /* Read inputs in order: seeds_kg, fert_bags, labour_hours */
    if (scanf("%d", &seeds_kg) != 1 || seeds_kg < 0) {
        printf("Error: invalid input\n");
        return 0;
    }
    if (scanf("%d", &fert_bags) != 1 || fert_bags < 0) {
        printf("Error: invalid input\n");
        return 0;
    }
    if (scanf("%lf", &labour_hours) != 1 || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 0;
    }

    /* Calculate individual costs */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    /* Accumulate subtotal using compound assignment (+=) */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* VAT at 16% and total */
    double vat = subtotal * 0.16;
    double total = subtotal + vat;

    /* Integer division and remainder for seed packs */
    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

    /* Print exact labels: money to 2 decimals, counts as integers */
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
