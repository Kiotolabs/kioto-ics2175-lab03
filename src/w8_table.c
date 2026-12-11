
/*
 * Lab 03 - Week 8: Nested loops
 * Name: Ruth Owiti
 * Reg: ENB211-0122/2025
 */
#include <stdio.h>

#define GRID_K 5

int main(void)
{
    int rows;
    int cols;
    int row;
    int column;
    int value;
    int sum = 0;

    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Generate each row and its corresponding column values. */
    for (row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        /* Calculate and add each cell in the current row. */
        for (column = 1; column <= cols; column++)
        {
            value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
