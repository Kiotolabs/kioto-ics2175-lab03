/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>

/* Personal constants */
#define SEED_PRICE 60
#define FERT_PRICE 1400
#define LABOUR_RATE 66.0
#define PACK_KG 15

int main(void)
{
    int seeds_kg, fert_bags;
    double labour_hours;

    double Seed_cost, Fert_cost, Labour_cost;
    double Subtotal = 0, VAT, Total;

    int Packs, Spare_kg;

    /* Input */
    printf("Enter seeds quantity (kg): ");
    scanf("%d", &seeds_kg);

    printf("Enter fertiliser bags: ");
    scanf("%d", &fert_bags);

    printf("Enter labour hours: ");
    scanf("%lf", &labour_hours);

    /* Calculate costs */
    Seed_cost = seeds_kg * SEED_PRICE;
    Fert_cost = fert_bags * FERT_PRICE;
    Labour_cost = labour_hours * LABOUR_RATE;

    /* Calculate subtotal using compound assignment */
    Subtotal += Seed_cost;
    Subtotal += Fert_cost;
    Subtotal += Labour_cost;

    /* Calculate VAT and total */
    VAT = Subtotal * 0.16;
    Total = Subtotal + VAT;

    /* Calculate packs and spare kilograms */
    Packs = seeds_kg / PACK_KG;
    Spare_kg = seeds_kg % PACK_KG;

    /* Display results */
    printf("\n===== FARM PRODUCTION COSTS =====\n");

    printf("Seeds cost: %.2f\n", Seed_cost);
    printf("Fertiliser cost: %.2f\n", Fert_cost);
    printf("Labour cost: %.2f\n", Labour_cost);

    printf("--------------------------------\n");

    printf("Subtotal: %.2f\n", Subtotal);
    printf("VAT (16%%): %.2f\n", VAT);
    printf("Total: %.2f\n", Total);

    printf("--------------------------------\n");

    printf("Packs: %d\n", Packs);
    printf("Spare kg: %d\n", Spare_kg);

    return 0;
}

