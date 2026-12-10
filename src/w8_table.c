/*
 * Lab 03 - Week 8: Nested loops
 * Name: Winny Ochieng
 * Reg: ENB211-0121/2025
 */
#include <stdio.h>

#define GRID_K 3

int main(void)
{
    int rows;
    int cols;
    int total = 0;

    /* Both dimensions must be supplied before building the table. */
    if (scanf("%d%d", &rows, &cols) != 2) {
        return 0;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    /* The outer loop selects a row; the inner loop visits its columns. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++) {
            int value = row * column + GRID_K;

            printf(" %d", value);
            total += value;
        }

        putchar('\n');
    }

    printf("Sum: %d\n", total);

    return 0;
}
