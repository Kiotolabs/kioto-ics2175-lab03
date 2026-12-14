/*
 * Lab 03 - Week 8: Nested loops
 * Name: Kepha Odhiambo Asino
 * Reg: ENB211-0044/2024
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 3;

    int rows, cols;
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

    printf("Sum: %d\n", sum);

    return 0;
}