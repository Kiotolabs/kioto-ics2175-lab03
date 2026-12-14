/*
 * Lab 03 - Week 8: Nested loops
 * Name: Elisha Mwaniki
 * Reg: ENB211-0024/2025
 */
#include <stdio.h>

const int GRID_K = 8;                    /* your personal constant */

int main(void)
{
    int rows, cols, sum = 0;

    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    for (int r = 1; r <= rows; r++) {             /* outer loop: rows */
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {         /* inner loop: columns */
            int cell = r * c + GRID_K;
            printf(" %d", cell);
            sum += cell;                          /* accumulator */
        }
        printf("\n");
    }
    printf("Sum: %d\n", sum);
    return 0;
}
