/*
 * Lab 03 - Week 8: Nested loops
 * Name: Saddimbah Phaizard
 * Reg: ENB211-0060/2025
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
    for (int r = 1; r <= rows; r++)
    {
        printf("Row %d:", r);

        for (int c = 1; c <= cols; c++)
        {
            int value = r * c + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    /* Print total sum */
    printf("Sum: %d\n", sum);

    return 0;
}