
/*
 * Lab 03 - Week 8: Nested loops
 * Name: Anne Favour Ouma
 * Reg: enb211-0017/2025
 */

#include <stdio.h>

#define GRID_K 6

int main(void)
{
    int rows;
    int columns;
    int total_sum = 0;

    /* Read the number of rows and columns. */
    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows < 1 || rows > 9 || columns < 1 || columns > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Outer loop processes each row of the table. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        /* Inner loop calculates and displays each column value. */
        for (int column = 1; column <= columns; column++) {
            int cell_value = row * column + GRID_K;

            printf(" %d", cell_value);

            /* Add each cell value to the overall sum. */
            total_sum += cell_value;
        }

        printf("\n");
    }

    /* Display the sum of all values in the table. */
    printf("Sum: %d\n", total_sum);

    return 0;
}
