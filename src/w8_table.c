/*
 * Lab 03 - Week 8: Nested loops
 * Name: Victor Njogu Mucheke
 * Reg: ENB211-0018/2025
 */

#include <stdio.h>

int main(void)
{
    const int GRID_K = 3;

    int rows;
    int cols;
    int sum = 0;

    if (scanf("%d %d", &rows, &cols) != 2) {
        printf("Error: invalid size\n");
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    for (int r = 1; r <= rows; r++) {
        printf("Row %d:", r);

        for (int c = 1; c <= cols; c++) {
            int cell = r * c + GRID_K;

            printf(" %d", cell);
            sum += cell;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
