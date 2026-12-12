/*
 * Lab 03 - Week 8: Nested loops
 * Name: Mariana Akoth Juma
 * Reg: ENB211-0044/2025
 */
#include <stdio.h>

#define GRID_K 7

int main(void)
{
    int rows;
    int cols;
    int sum = 0;

    /* Read and validate grid dimensions within [1, 9] */
    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1 ||
        rows < 1 || rows > 9 ||
        cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Iterate through each row and column to compute cell values and total sum */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int col = 1; col <= cols; col++) {
            int value = row * col + GRID_K;

            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}