
/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal farm input prices and packaging capacity. */
#define SEED_PRICE 42
#define FERT_PRICE 1700
#define LABOUR_RATE 30.5
#define PACK_KG 12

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

    int packs;
    int spare_kg;

    /* Read the quantities of farm inputs. */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Reject negative quantities and working hours. */
    if (seeds_kg < 0 || fert_bags < 0 || labour_hours < 0.0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Calculate the individual farm input costs. */
    seed_cost = seeds_kg * SEED_PRICE;
    fert_cost = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    /* Build the subtotal using compound assignment. */
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* Calculate VAT and the final amount payable. */
    vat = subtotal * 0.16;
    total = subtotal + vat;

    /* Calculate complete seed packs and remaining kilograms. */
    packs = seeds_kg / PACK_KG;
    spare_kg = seeds_kg % PACK_KG;

    /* Display the cost breakdown and packaging information. */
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
