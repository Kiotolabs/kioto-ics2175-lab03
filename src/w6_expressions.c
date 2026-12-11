/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

#define SEED_PRICE  79      /* price per kg of seed */
#define FERT_PRICE  1300    /* price per bag of fertiliser */
#define LABOUR_RATE 33.5    /* price per labour hour */
#define PACK_KG     10      /* kg per seed pack */

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;
    double seed_cost, fert_cost, labour_cost;
    double subtotal = 0.0;
    double vat, total;

    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;      /* build the subtotal with += */
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * 0.16;      /* 16% VAT */
    total = subtotal + vat;

    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", seeds_kg / PACK_KG);       /* whole packs */
    printf("Spare_kg: %d\n", seeds_kg % PACK_KG);    /* kg left over */
    return 0;
}
