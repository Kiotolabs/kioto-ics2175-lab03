/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: PHILIP ONYANGO
 * Reg: ENB211-0048/2025
 */
#include <stdio.h>

/* My personal constants */
#define SEED_PRICE 75
#define FERT_PRICE 1500
#define LABOUR_RATE 51.5
#define PACK_KG 23

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;
    double seed_cost, fert_cost, labour_cost;
    double subtotal, vat, total;

    /* Read the three inputs and reject anything invalid */
    if (scanf("%d", &seeds_kg) != 1 ||
        scanf("%d", &fert_bags) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        seeds_kg < 0 || fert_bags < 0 || labour_hours < 0)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Individual costs */
    seed_cost   = seeds_kg * SEED_PRICE;
    fert_cost   = fert_bags * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    /* Build the subtotal with compound assignment */
    subtotal = 0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    /* VAT is 16 percent of the subtotal */
    vat   = subtotal * 0.16;
    total = subtotal + vat;

    printf("Seed_cost: %.2f\n", seed_cost);
    printf("Fert_cost: %.2f\n", fert_cost);
    printf("Labour_cost: %.2f\n", labour_cost);
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);

    /* / gives complete packs, % gives the kilograms left over */
    printf("Packs: %d\n", seeds_kg / PACK_KG);
    printf("Spare_kg: %d\n", seeds_kg % PACK_KG);
    return 0;
}
