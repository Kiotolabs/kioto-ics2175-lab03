/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: MWANIKI JONATHAN MARITAWA
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>
#define SEED_PRICE 55
#define FERT_PRICE 1200
#define LABOUR_RATE 55.0
#define PACK_KG 24

/* Input (one per line): seeds_kg (int), fert_bags (int), labour_hours (double).
 * Your personal constants: SEED_PRICE, FERT_PRICE, LABOUR_RATE, PACK_KG.
 * Print (money with 2 decimals):
 *   Seed_cost, Fert_cost, Labour_cost, Subtotal,
 *   VAT (16% of Subtotal), Total (Subtotal + VAT),
 *   Packs (seeds_kg / PACK_KG), Spare_kg (seeds_kg % PACK_KG)
 * Build the Subtotal with a compound assignment such as  subtotal += ... */
int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;
// Read and validate non-negative seed, fertiliser, and labour inputs
    if(scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) !=3 ||
       seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0){
            printf("Error: invalid input\n");
    return 1;
       }
       //Compute individual item costs, compound subtotal, VAT, total, and pack counts
       double seed_cost = seeds_kg * (double)SEED_PRICE;
       double fert_cost = fert_bags * (double)FERT_PRICE;
       double labour_cost = labour_hours * (double)LABOUR_RATE;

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
