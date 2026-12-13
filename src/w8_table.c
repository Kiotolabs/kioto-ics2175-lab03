/*
 * Lab 03 - Week 8: Nested loops
 * Name: Festus Maina
 * Reg: ENB211-0003/2025
 */

#include <stdio.h>

#define GRID_K 7

int main(void)
{
    int rows;
    int cols;
    int sum = 0;

    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    /* The outer loop creates each row of the multiplication table. */
    for (int row = 1; row <= rows; row++)
    {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++)
        {
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    /* Display the sum of all values generated in the table. */
    printf("Sum: %d\n", sum);

    return 0;
}
