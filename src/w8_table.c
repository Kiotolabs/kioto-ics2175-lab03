/*
 * Lab 03 - Week 8: Nested loops
 * Name: Clinton Yugo
 * Reg: ENB211-0111/2025
 */
#include <stdio.h>

#define GRID_K 4

int main(void)
{
    int rows, cols;
    int row, col, cell;
    int sum = 0;

    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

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

/* Use nested loops to generate the required table. */
/* Add each calculated cell to the overall sum. */
