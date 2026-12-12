
/*
 * Lab 03 - Week 8: Nested loops
 * Name: Brian Kibet Kipnakiy
 * Reg: ENB211-0036/2025
 */

#include <stdio.h>

/* Personal value added to every table cell. */
#define GRID_K 8

int main(void)
{
    int rows;
    int cols;
    int row;
    int col;
    int value;
    int sum = 0;

    /* Read the number of rows and columns. */
    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Validate the table dimensions. */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Generate the table using nested loops. */
    for (row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        for (col = 1; col <= cols; col++)
        {
            value = row * col + GRID_K;
            printf(" %d", value);

            sum += value;
        }

        printf("\n");
    }

    /* Display the sum of all table cells. */
    printf("Sum: %d\n", sum);

    return 0;
}
