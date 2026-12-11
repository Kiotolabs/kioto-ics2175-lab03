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

    /* Read the requested number of rows and columns. */
    if (scanf("%d %d", &rows, &cols) != 2) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Both dimensions must be within the inclusive range of 1 to 9. */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop generates one complete row at a time. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        /* The inner loop calculates every column in the current row. */
        for (int column = 1; column <= cols; column++) {
            int cell = row * column + GRID_K;

            printf(" %d", cell);
            sum += cell;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
