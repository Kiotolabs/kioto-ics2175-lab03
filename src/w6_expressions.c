/*
 * ICS 2175 - Laboratory 03
 * Week 6: Operators and Expressions
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

#define SEED_PRICE 65
#define FERT_PRICE 1800
#define LABOUR_RATE 64.0
#define PACK_KG 8

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;

    /* Read quantities of seeds, fertiliser and labour hours. */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the individual farm input costs. */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    /* Use compound assignment to build the subtotal. */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Calculate VAT at the required rate of 16 percent. */
    double vat = subtotal * 0.16;
    double total = subtotal + vat;

    /* Determine the number of complete packs and spare kilograms. */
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
