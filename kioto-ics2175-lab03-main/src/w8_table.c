/*
 * Name: Erick Lafifa Odhiambo
 * Reg: ENB211-0059/25
 */

#include <stdio.h>

#define GRID_K 5

int main(void)
{
    int rows, cols;
    int sum = 0;

    scanf("%d%d", &rows, &cols);

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    for (int r = 1; r <= rows; r++)
    {
        printf("Row %d:", r);

        for (int c = 1; c <= cols; c++)
        {
            int cell = r * c + GRID_K;
            printf(" %d", cell);
            sum += cell;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}