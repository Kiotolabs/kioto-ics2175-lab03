/*
 * Lab 03 - Week 8: Nested loops
 * Name: Victor Leken
 * Reg: ENB211-0037/2025
 */
#include <stdio.h>

#define GRID_K 3

int main(void)
{
    int rows;
    int cols;
    int sum = 0;

    /* Accept only table dimensions between one and nine. */
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 ||
        cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop generates each row of the multiplication table. */
    for (int row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        /* The inner loop calculates and prints each column value. */
        for (int column = 1; column <= cols; column++)
        {
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);
    return 0;
}
