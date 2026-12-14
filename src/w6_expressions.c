/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

const int    SEED_PRICE  = 71;        /* per kg of seed */
const int    FERT_PRICE  = 1800;      /* per bag of fertiliser */
const double LABOUR_RATE = 58.0;      /* per labour hour */
const int    PACK_KG     = 9;         /* kg per pack */

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;
    double seed_cost, fert_cost, labour_cost;
    double subtotal = 0.0, vat, total;

    printf("Enter seeds_kg: ");
    if (scanf("%d", &seeds_kg) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }
    printf("Enter fert_bags: ");
    if (scanf("%d", &fert_bags) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }
    printf("Enter labour_hours: ");
    if (scanf("%lf", &labour_hours) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    seed_cost   = seeds_kg * SEED_PRICE;
    fert_cost   = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;            /* build the subtotal with += */
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat   = subtotal * 0.16;          /* 16% of the subtotal */
    total = subtotal + vat;

    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", seeds_kg / PACK_KG);      /* whole packs (integer division) */
    printf("Spare_kg: %d\n", seeds_kg % PACK_KG);   /* kg left over */
    return 0;
}
