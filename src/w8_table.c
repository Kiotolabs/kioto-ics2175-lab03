/*
 * Lab 03 - Week 8: Nested loops
 * Name: Jesse Omondi
 * Reg: ENB211-0124/2025
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 4;
    int rows;
    int cols;
    int sum = 0;

    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop creates each row of the multiplication table. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        /* The inner loop calculates and adds each cell value. */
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
