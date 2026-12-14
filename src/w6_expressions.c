/*
 * Lab 03 - Week 6: Operators and expressions
 * Name: <JOAN NYOKABI>
 * Reg: <ENB211-0014/2025>
 */
#include <stdio.h>

#define SEED_PRICE 58
#define FERT_PRICE 1200
#define LABOUR_RATE 57.5
#define PACK_KG 13

int main(void)
{
     int seeds_kg;
    int fert_bags;
    double labour_hours;

    if(scanf("%d", &seeds_kg) !=1) return 1;
    if(scanf("%d", &fert_bags) !=1) return 1;
    if(scanf("lf", &labour_hours) !=1) return 1;

    double seed_cost = SEED_PRICE * seeds_kg;
    double fert_cost = FERT_PRICE * fert_bags;
    double labour_cost= LABOUR_RATE * labour_hours;

    double subtotal = 0.0;
    subtotal += seed_cost;
    subtotal += fert_cost;
    subtotal += labour_cost;

    double vat = 0.16 * subtotal;
    double total = subtotal + vat;

    int packs = seeds_kg / PACK_KG;
    int spare_kg = seeds_kg % PACK_KG;




    printf("Seed_cost: %.2f\n",seed_cost);
    printf("Fertiliser cost: %.2f\n", fert_cost);
    printf("Labour cost: %.2f\n", labour_cost );
    printf("Subtotal: %.2f\n", subtotal);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total );
    printf("Packs: %d\n ", packs);
    printf("Spare kg: %d\n", spare_kg);


    return 0;
}
