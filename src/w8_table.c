/*
 * Lab 03 - Week 8: Nested loops
 * Name: Abednego Nayiya Jimba
 * Reg: ENB211-0046/2025
 */

#include <stdio.h>

/* Generate a multiplication grid using the personal GRID_K constant. */
int main(void)
{
    const int GRID_K = 6;
    int rows;
    int cols;
    int sum = 0;

    /* Read and validate the requested grid dimensions. */
    if (scanf("%d%d", &rows, &cols) != 2
        || rows < 1 || rows > 9
        || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 0;
    }

    /* Use nested loops to calculate and display every grid cell. */
    for (int row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++)
        {
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    /* Display the sum of all generated grid values. */
    printf("Sum: %d\n", sum);

    return 0;
}
