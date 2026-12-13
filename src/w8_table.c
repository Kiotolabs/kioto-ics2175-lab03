/*
 * Lab 03 - Week 8: Nested loops
 * Name: NJOROGE GORGINA WANJIRU
 * Reg: ENB211-0009/2025
 */
#include <stdio.h>

#define GRID_K 6

int main(void)
{
    int rows, cols;
    int r,c;
    int value;
    int sum = 0;

    scanf("%d", &rows);
    scanf("%d", &cols);

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("error: invalid size\n");
    }
    else
    {
        for (r = 1; r <= rows; r++)
        {
            printf("Row %d", r);
            for ( c= 1; c<= cols; c++)
            {
                value = (r * c) + GRID_K;

                printf(" %d", value);
                sum += value;
            }

            printf("\n");
        }

        printf("sum: %d\n", sum);

    }

    return 0;
}
