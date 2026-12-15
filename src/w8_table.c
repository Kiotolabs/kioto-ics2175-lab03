/*
 * Lab 03 - Week 8: Nested Loops and Tables
 * Name: Lewis Kiai Churu
 * Reg: ENB211-0006/2025
 */
#include <stdio.h>

#define GRID_K 7

int main(void) {
    int row_count, column_count;

    /* Read and validate the requested table dimensions. */
    if (scanf("%d%d", &row_count, &column_count) != 2 ||
        row_count < 1 || row_count > 9 ||
        column_count < 1 || column_count > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    int total = 0;

    /* Use nested loops to calculate and display each table row. */
    for (int row = 1; row <= row_count; row++) {
        int row_sum = 0;

        printf("Row %d:", row);

        for (int column = 1; column <= column_count; column++) {
            int value = row * column + GRID_K;
            printf(" %d", value);
            row_sum += value;
        }

        printf("\n");
        total += row_sum;
    }

    printf("Sum: %d\n", total);

    return 0;
}
