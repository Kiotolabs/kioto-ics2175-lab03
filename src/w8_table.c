/*
 * Name: Brian Otieno
 * Reg: ENB211-0049/2020
 * Week 8 - Multiplication Table
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 7;
    int rows;
    int cols;
    int row;
    int col;
    int cell;
    int sum = 0;

    if (scanf("%d %d", &rows, &cols) != 2) {
        printf("Error: invalid input\n");
        return 1;
    }

    /* Reject dimensions outside the permitted table size. */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Nested loops calculate and display every table cell. */
    for (row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (col = 1; col <= cols; col++) {
            cell = row * col + GRID_K;
            printf(" %d", cell);
            sum += cell;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
