
/*
 * Lab 03 - Week 8: Nested loops
 * Name: MERCY MORAA MARINDI
 * Reg: ENB211-0057/2025
 */
#include <stdio.h>

#define GRID_K 2

int main(void)
{
    int rows, cols;
    int sum = 0;

    if (scanf("%d %d", &rows, &cols) != 2)
    {
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 0;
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
