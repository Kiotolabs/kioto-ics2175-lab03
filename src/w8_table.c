/*
 * Lab 03 - Week 8: Nested loops
 * Name: Gloria Mwendwa
 * Reg: ENB211-0021/2025
 */
#include <stdio.h>

#define GRID_K 9

int main(void)
{
    int rows, cols;
    int sum = 0;

    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop generates each row of the table. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int col = 1; col <= cols; col++) {
            /* Calculate each cell using its row and column. */
            int value = row * col + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
