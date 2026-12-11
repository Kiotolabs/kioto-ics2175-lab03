/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>

/* Calculate the individual costs using the personal prices and labour rate. */
/* Apply VAT to the subtotal and determine full packs and spare kilograms. */


#define SEED_PRICE 40
#define FERT_PRICE 1700
#define LABOUR_RATE 44.0
#define PACK_KG 16

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1)
    {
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
