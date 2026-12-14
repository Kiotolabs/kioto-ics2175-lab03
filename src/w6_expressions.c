/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>

#define SEED_PRICE  47
#define FERT_PRICE  1200
#define LABOUR_RATE 41.5
#define PACK_KG     18

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;

    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3) {
        printf("Error: invalid input\n");
        return 1;
    }

    double seed_cost = (double)seeds_kg * SEED_PRICE;
    double fert_cost = (double)fert_bags * FERT_PRICE;
    double labour_cost = labour_hours * LABOUR_RATE;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = subtotal * 0.16;
    double total = subtotal + vat;
    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;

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
