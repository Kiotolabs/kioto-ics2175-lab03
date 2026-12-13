
/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>
#include <math.h>

#define SEED_PRICE 74
#define FERT_PRICE 1200
#define LABOUR_RATE 51.0
#define PACK_KG 15

int main(void)
{
    int seeds_kg;
    int fert_bags;
    double labour_hours;

    double seed_cost;
    double fert_cost;
    double labour_cost;
    double subtotal = 0.0;
    double vat;
    double total;

    /* Read and validate input values. */
    if (scanf("%d %d %lf", &seeds_kg, &fert_bags, &labour_hours) != 3 ||
        seeds_kg < 0 || fert_bags < 0 ||
        !isfinite(labour_hours) || labour_hours < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the individual costs. */
    seed_cost = (double)seeds_kg * SEED_PRICE;
    fert_cost = (double)fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    /* Calculate subtotal, VAT and final total. */
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * 0.16;
    total = subtotal + vat;

    /* Display all calculated costs. */
    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("Packs: %d\n", seeds_kg / PACK_KG);
    printf("Spare_kg: %d\n", seeds_kg % PACK_KG);

    return 0;
}
