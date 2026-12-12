/*
 * Lab 03 - Week 8: Nested loops
 * Name: Valentine Mutiso
 * Reg: ENB211-0026/2024
 */
#include <stdio.h>

#define GRID_K 9

int main(void)
{
    int rows;
    int cols;
    int sum = 0;

    /* Read and validate the requested grid dimensions. */
    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1) {
        printf("Error: invalid size\n");
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Use nested loops to calculate and print every grid cell. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++) {
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    /* Print the sum of all grid cells. */
    printf("Sum: %d\n", sum);

    return 0;
}