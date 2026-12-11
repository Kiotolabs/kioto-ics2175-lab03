/*
 * Lab 03 - Week 8: Nested loops
 * Name: Kalekye Faith Kamanthe
 * Reg: ENB211-0020/2025
 */

#include <stdio.h>

int main(void)
{
    /* Personal constant and table dimensions. */
    const int GRID_K = 7;
    int rows;
    int cols;
    int sum = 0;

    /* Read and validate the requested table dimensions. */
    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Generate each row using a nested loop. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int col = 1; col <= cols; col++) {
            const int value = row * col + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    /* Display the sum of all table cells. */
    printf("Sum: %d\n", sum);

    return 0;
}
