/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Week 6: Operators and Expressions
*/

#include <stdio.h>

#define SEED_PRICE 45
#define FERT_PRICE 1500
#define LABOUR_RATE 35.0
#define PACK_KG 7

int main(void)
{
    int seed_quantity;
    int fert_quantity;
    double labour_hours;
    int total_kg;

    double seed_cost;
    double fert_cost;
    double labour_cost;
    double subtotal = 0.0;
    double vat;
    double total;

    int packs;
    int spare_kg;

    if (scanf("%d", &seed_quantity) != 1 ||
        scanf("%d", &fert_quantity) != 1 ||
        scanf("%lf", &labour_hours) != 1 ||
        scanf("%d", &total_kg) != 1) {
        printf("Error: invalid input\n");
        return 1;
    }

    if (seed_quantity < 0 || fert_quantity < 0 ||
        labour_hours < 0 || total_kg < 0) {
        printf("Error: invalid input\n");
        return 1;
    }

    seed_cost = seed_quantity * SEED_PRICE;
    fert_cost = fert_quantity * FERT_PRICE;
    labour_cost = labour_hours * LABOUR_RATE;

    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    vat = subtotal * 0.16;
    total = subtotal + vat;

    packs = total_kg / PACK_KG;
    spare_kg = total_kg % PACK_KG;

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
