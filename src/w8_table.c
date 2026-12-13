/*
 * ICS 2175 - Laboratory 03
 * Week 8: Nested Loops and Tables
 * Name: Grace Mandao
 * Reg: ENB211-0039/2025
 */
#include <stdio.h>

#define GRID_K 8

int main(void)
{
    int rows, cols;
    int sum = 0;

    /* Read the requested number of rows and columns. */
    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Accept only table dimensions between 1 and 9. */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Outer loop controls the rows of the table. */
    for (int row_number = 1; row_number <= rows; row_number++)
    {
        printf("Row %d:", row_number);

        /* Inner loop calculates and prints each cell. */
        for (int column_number = 1; column_number <= cols; column_number++)
        {
            int value = row_number * column_number + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    /* Display the sum of all table values. */
    printf("Sum: %d\n", sum);

    return 0;
}
