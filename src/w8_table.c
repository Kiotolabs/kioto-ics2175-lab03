/*
 * Lab 03 - Week 8: Nested loops
 * Name: BRIYAN MWENDWA MAKETE
 * Reg: ENB211-0027/2025
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 5;
    int rows;
    int cols;
    int total_sum = 0;

    /* Read and validate the requested grid dimensions. */
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Use nested loops to calculate and display every grid cell. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++) {
            int cell_value = row * column + GRID_K;

            printf(" %d", cell_value);
            total_sum += cell_value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", total_sum);

    return 0;
}
