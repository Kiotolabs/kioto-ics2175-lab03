/*
 * Lab 03 - Week 8: Nested loops
 * Name: JOHN MAINA MACHARIA
 * Reg: ENB211-0011/2023
 */

#include <stdio.h>

/* Personal constant */
#define GRID_K 2

int main(void)
{
    int rows, cols;
    int r, c;
    int value, sum = 0;

    /* Input */
    printf("===== MULTIPLICATION GRID =====\n");

    printf("Enter number of rows (1-9): ");
    scanf("%d", &rows);

    printf("Enter number of columns (1-9): ");
    scanf("%d", &cols);

    /* Validate input */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 0;
    }

    /* Generate grid using nested loops */
    printf("\n===== GRID RESULTS =====\n");

    for (r = 1; r <= rows; r++)
    {
        printf("Row %d: ", r);

        for (c = 1; c <= cols; c++)
        {
            value = r * c + GRID_K;

            printf("%d ", value);

            sum += value;
        }

        printf("\n");
    }

    /* Display total sum */
    printf("\nSum: %d\n", sum);

    return 0;
}
