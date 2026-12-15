/*
 * Lab 03 - Week 8: Sentinel-controlled loop
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>

const double SENTINEL = -9.0;
const double CAP_MM = 160.0;
const double WET_MM = 2.0;

int main(void)
{
    double reading;
    int valid_days = 0;
    int skipped_days = 0;
    double total_mm = 0.0;
    double max_mm = 0.0;
    int wet_days = 0;

    /* Read rainfall values in a loop until the sentinel (-9) is reached */
    while (scanf("%lf", &reading) == 1) {
        if (reading == SENTINEL) {
            break;
        }

        /* Skip out-of-range values (< 0 or > CAP_MM) */
        if (reading < 0.0 || reading > CAP_MM) {
            skipped_days++;
            continue;
        }

        /* Accumulate valid rainfall statistics */
        valid_days++;
        total_mm += reading;
        if (reading > max_mm) {
            max_mm = reading;
        }
        if (reading >= WET_MM) {
            wet_days++;
        }
    }

    double average_mm = (valid_days > 0) ? (total_mm / valid_days) : 0.0;

    /* Print all six required summary lines */
    printf("Days: %d\n", valid_days);
    printf("Skipped: %d\n", skipped_days);
    printf("Total: %.2f\n", total_mm);
    printf("Average: %.2f\n", average_mm);
    printf("Max: %.2f\n", max_mm);
    printf("Wet_days: %d\n", wet_days);

    return 0;
}