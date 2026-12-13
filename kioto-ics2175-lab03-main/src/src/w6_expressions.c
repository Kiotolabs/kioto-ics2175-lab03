/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

#define SEED_PRICE 76
#define FERT_PRICE 1200
#define LABOUR_RATE 47.0
#define PACK_KG 23

int main(void)
{
    int seed_units;
    int fert_bags;
    int produce_kg;
    double labour_hours;

    if (scanf("%d %d %lf %d",
              &seed_units,
              &fert_bags,
              &labour_hours,
              &produce_kg) != 4)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    double seed_cost = seed_units * SEED_PRICE;
    double fert_cost = fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = subtotal * 0.16;
    double total = subtotal + vat;

    int packs = produce_kg / PACK_KG;
    int spare_kg = produce_kg % PACK_KG;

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