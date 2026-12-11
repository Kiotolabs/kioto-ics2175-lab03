/*
 * Lab 03 - Week 8: Nested loops
 * Name: Peter Mwai
 * Reg: ENB211-0028/2025
 */

#include <stdio.h>

/* Validate the requested table dimensions before entering the loops. */
/* Generate each cell with nested loops and accumulate the grand total. */


#define GRID_K 6

int main(void)
{
    int rows;
    int cols;
    int total = 0;

    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1)
    {
        return 0;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 0;
    }

    for (int row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++)
        {
            int value = row * column + GRID_K;

            printf(" %d", value);
            total += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", total);

    return 0;
}
