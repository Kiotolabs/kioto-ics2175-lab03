
/*
 * Lab 03 - Week 8: Nested loops
 * Name: JOSHUA MWANGI
 * Reg: ENB211-0036/2024
 */

#include <stdio.h>

#define GRID_K 2

int main(void)
{
    int rows, cols;
    int sum = 0;

    /* Read number of rows and columns */
    scanf("%d", &rows);
    scanf("%d", &cols);

    /* Validate table size */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 0;
    }

    /* Generate the table using nested loops */
    for (int r = 1; r <= rows; r++)
    {
        printf("Row %d:", r);

        for (int c = 1; c <= cols; c++)
        {
            int value = r * c + GRID_K;

            printf(" %d", value);

            sum += value;
        }

        printf("\n");
    }

    /* Display sum of all cells */
    printf("Sum: %d\n", sum);

    return 0;
}
