/*
 * Lab 03 - Week 8: Nested loops
 * Name: Patrick Nthanga Mutiso
 * Reg: ENB211-0026/2025
 */
#include <stdio.h>

#define GRID_K 7

int main(void)
{
    int rows, cols;
    int sum = 0;

    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    /* The outer loop generates each row of the multiplication table. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        /* The inner loop calculates and displays values in each row. */
        for (int column = 1; column <= cols; column++) {
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
