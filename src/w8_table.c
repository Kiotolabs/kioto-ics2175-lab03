/*
 * Lab 03 - Week 8: Nested loops
 * Name: MURIUKI RISPER MUKAMI
 * Reg: ENB211-0011/2025
 */
#include <stdio.h>

#define GRID_K 9    /* added to every cell */

int main(void)
{
    int rows, cols;
    int sum = 0;

    /* both sizes must be read and lie between 1 and 9 */
    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    for (int r = 1; r <= rows; r++) {            /* outer loop: rows */
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {        /* inner loop: columns */
            int cell = r * c + GRID_K;
            printf(" %d", cell);
            sum += cell;
        }
        printf("\n");
    }
    printf("Sum: %d\n", sum);
    return 0;
}
