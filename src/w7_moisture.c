/*
- Lab 03 - Week 7: Selection with if / else-if
- Name: Reye Alfred Kegode
- Reg: ENB211-0030/2025
 */
#include <stdio.h>

#define T_DRY 20
#define T_LOW 35
#define T_ADEQ 50
#define TEMP_MIN 34

/* Input (one per line): moisture percent (int), temperature in C (int).
- Outside 0..100 print "Error: out of range" and nothing else.
- Otherwise print
-   Class:    Dry      if moisture <  T_DRY
-             Low      if moisture <  T_LOW
-             Adequate if moisture <  T_ADEQ
-             Wet      otherwise
-   Irrigate: Yes if Dry, or Low AND temperature >= TEMP_MIN; otherwise No */
int main(void)
{
    int moisture = 0;
    int temperature = 0;

    if (scanf("%d", &moisture) != 1 || scanf("%d", &temperature) != 1) {
        return 1;
    }

    if (moisture < 0 || moisture > 100) {
        printf("Error: out of range\n");
        return 0;
    }

    const char *moisture_class = "Wet";
    int is_dry = 0;
    int is_low = 0;

    if (moisture < T_DRY) {
        moisture_class = "Dry";
        is_dry = 1;
    } else if (moisture < T_LOW) {
        moisture_class = "Low";
        is_low = 1;
    } else if (moisture < T_ADEQ) {
        moisture_class = "Adequate";
    } else {
        moisture_class = "Wet";
    }

    const char *irrigate = (is_dry || (is_low && temperature >= TEMP_MIN)) ? "Yes" : "No";

    printf("Class: %s\n", moisture_class);
    printf("Irrigate: %s\n", irrigate);

    return 0;
}
