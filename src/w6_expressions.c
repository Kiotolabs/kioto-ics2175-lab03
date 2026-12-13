/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Festus Maina
 * Reg: ENB211-0003/2025
 */

#include <stdio.h>

#define SEED_PRICE 70
#define FERT_PRICE 1600
#define LABOUR_RATE 63.5
#define PACK_KG 13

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
        return 1;
    }

    if (seeds_kg < 0 || fert_bags < 0 || labour_hours < 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate each input cost using its personalised unit price. */
    double seed_cost = seeds_kg * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Add 16 percent VAT to the subtotal. */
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
