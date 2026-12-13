/*
 * Lab 03 - Week 8: Nested loops
 * Name: Margret Akinyi Oyim
 * Reg: ENB211-0032/2025
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 9;
    int rows;
    int cols;
    int total = 0;

    /* Read the required number of rows and columns. */
    if (scanf("%d%d", &rows, &cols) != 2)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Validate the table dimensions. */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Use nested loops to calculate and display every table cell. */
    for (int row_number = 1; row_number <= rows; row_number++)
    {
        printf("Row %d:", row_number);

        for (int column_number = 1; column_number <= cols; column_number++)
        {
            int value = row_number * column_number + GRID_K;

            printf(" %d", value);
            total += value;
        }

        printf("\n");
    }

    /* Display the sum of all table values. */
    printf("Sum: %d\n", total);

    return 0;
}
