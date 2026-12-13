/*
 * ICS 2175 - Lab 03, Week 8
 * Topic: Nested loops
 * Name: John Chege
 * Reg: ENB211-0004/2025
 */
#include <stdio.h>

#define GRID_K 3

int main(void)
{
    int rows;
    int cols;
    int total = 0;

    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop generates each row of the multiplication table. */
    for (int row_number = 1; row_number <= rows; row_number++) {
        printf("Row %d:", row_number);

        /* The inner loop calculates and adds each cell to the total. */
        for (int column_number = 1; column_number <= cols; column_number++) {
            int value = row_number * column_number + GRID_K;
            printf(" %d", value);
            total += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", total);

    return 0;
}
