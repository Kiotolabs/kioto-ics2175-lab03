/*
 * Lab 03 - Week 8: Nested loops
 * Name: Abigael Bahati
 * Reg: ENB211-0043/2025
 */

#include <stdio.h>

int main(void)
{
    const int GRID_K = 7;
    int rows;
    int cols;
    int sum = 0;

    /* Read and validate the requested table dimensions. */
    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop generates each row of the table. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        /* The inner loop calculates and prints each column value. */
        for (int column = 1; column <= cols; column++) {
            const int value = row * column + GRID_K;
            printf(" %d", value);

            /* Add every generated value to the overall sum. */
            sum += value;
        }

        printf("\n");
    }

    /* Display the sum of all values in the table. */
    printf("Sum: %d\n", sum);

    return 0;
}
