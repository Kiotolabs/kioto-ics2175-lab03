/*
 * Lab 03 - Week 8: Nested loops
 * Name: Newton Otieno
 * Reg: ENB211-0117/2025
 */
#include <stdio.h>

#define GRID_K 4

int main(void)
{
    int rows;
    int cols;
    int sum = 0;

    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1)
    {
        printf("Error: invalid input\n");
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Use nested loops to calculate every table cell. */
    for (int row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++)
        {
            /* Each cell is the row times column plus GRID_K. */
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
