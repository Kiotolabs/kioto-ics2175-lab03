/*
 * Lab 03 - Week 8: Nested loops
 * Name: OMONDI FAVOUR SHEKINAH
 * Reg: ENB211-0119/2025
 */
#include <stdio.h>

#define GRID_K 8

int main(void)
{
    int rows, cols;
    int sum = 0;

    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Generate each row and calculate its contribution to the sum. */
    for (int row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        /* Calculate and print every value in the current row. */
        for (int column = 1; column <= cols; column++)
        {
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
