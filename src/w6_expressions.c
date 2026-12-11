/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    const double SEED_PRICE = 87.0;
    const double FERT_PRICE = 1200.0;
    const double LABOUR_RATE = 41.5;
    const int PACK_KG = 11;
    const double VAT_RATE = 0.16;

    int seeds_kg;
    int fert_bags;
    double labour_hours;

    /* Reject unreadable or negative quantities before calculating costs. */
    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3 ||
        seeds_kg < 0 || fert_bags < 0 ||
        !isfinite(labour_hours) || labour_hours < 0.0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the individual costs using the assigned unit prices. */
    const double seed_cost = seeds_kg * SEED_PRICE;
    const double fert_cost = fert_bags * FERT_PRICE;
    const double labour_cost = labour_hours * LABOUR_RATE;

    /* Accumulate each cost into the subtotal using compound assignment. */
    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Apply VAT to the subtotal to obtain the final payable amount. */
    const double vat = subtotal * VAT_RATE;
    const double total = subtotal + vat;

    const int packs = seeds_kg / PACK_KG;
    const int spare_kg = seeds_kg % PACK_KG;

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