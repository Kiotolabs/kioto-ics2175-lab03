/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w6_expressions.c
 */
#include <stdio.h>

#define SEED_PRICE 85
#define FERT_PRICE 1300
#define LABOUR_RATE 46.0
#define PACK_KG 9

int main(void)
{
    int seed_kg, fert_bags;
    double labour_hrs;

    printf("Enter seed_kg, fert_bags, and labour_hrs: ");
    if (scanf("%d %d %lf", &seed_kg, &fert_bags, &labour_hrs) != 3 ||
        seed_kg < 0 || fert_bags < 0 || labour_hrs < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    double seed_cost = (double)seed_kg * SEED_PRICE;
    double fert_cost = (double)fert_bags * FERT_PRICE;
    double labour_cost = labour_hrs * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = subtotal * 0.16;
    double total = subtotal + vat;
    int packs = seed_kg / PACK_KG;
    int spare_kg = seed_kg % PACK_KG;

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
