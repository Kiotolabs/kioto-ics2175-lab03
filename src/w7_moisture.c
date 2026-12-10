/*
 * Lab 03 - Week 7: Selection with if / else-if
 * Name: NDEGE NELLY NJERI
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

/* Personal Week 7 constants */
#define T_DRY     23
#define T_LOW     39
#define T_ADEQ    64
#define TEMP_MIN  33

/* Input (one per line): moisture percent (int), temperature in C (int).
 * Outside 0..100 print "Error: out of range" and nothing else.
 * Otherwise print
 *   Class:    Dry      if moisture <  T_DRY
 *             Low      if moisture <  T_LOW
 *             Adequate if moisture <  T_ADEQ
 *             Wet      otherwise
 *   Irrigate: Yes if Dry, or Low AND temperature >= TEMP_MIN; otherwise No */
int main(void)
{
    int moisture = 0;
    int temp_c = 0;

    /* Read moisture (%) and temperature (C); validate range 0..100 */
    if (scanf("%d", &moisture) != 1 || scanf("%d", &temp_c) != 1) {
        printf("Error: out of range\n");
        return 0;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    /* Classify moisture from most restrictive threshold upward */
    const char *class_label = "Wet";
    int is_dry = 0;
    int is_low = 0;

    if (moisture < T_DRY) {
        class_label = "Dry";
        is_dry = 1;
    } else if (moisture < T_LOW) {
        class_label = "Low";
        is_low = 1;
    } else if (moisture < T_ADEQ) {
        class_label = "Adequate";
    } else {
        class_label = "Wet";
    }

    /* Irrigate if Dry, or (Low AND temperature >= TEMP_MIN) */
    const char *irrigate = "No";
    if (is_dry || (is_low && temp_c >= TEMP_MIN)) {
        irrigate = "Yes";
    }

    printf("Class:    %s\n", class_label);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
