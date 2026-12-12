/*
 * Lab 03 - Week 8: Nested loops
 * Name: Saddimbah Phaizard
 * Reg: enb211 0060/2025
 */

#include <stdio.h>

#define GRID_K 3

int main(void)
{
    int rows, cols;
    int sum = 0;

    /* Read grid dimensions */
    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Validate input sizes */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Generate grid using nested loops */
    for (int row = 1; row <= rows; row++)
{
    printf("Row %d:", row);

    for (int col = 1; col <= cols; col++)
    {
        int value = row * col + GRID_K;
        printf(" %d", value);
        sum += value;
    }

    printf("\n");
}

    /* Print total sum */
    printf("Sum: %d\n", sum);

    return 0;
}