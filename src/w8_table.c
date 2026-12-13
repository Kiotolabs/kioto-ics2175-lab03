/*
 * Name: Joseph Kimani
 * Reg: ENB211-0023/2025
 * File: src/w8_table.c
 */
#include <stdio.h>

#define GRID_K 6

int main(void)
{
    int rows, cols;

    printf("Enter rows and cols (1-9): ");
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    int sum = 0;
    for (int r = 1; r <= rows; r++) {
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {
            int cell = r * c + GRID_K;
            printf(" %d", cell);
            sum += cell;
        }
        printf("\n");
    }
    printf("Sum: %d\n", sum);

    return 0;
}
