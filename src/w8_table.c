
/*
 * Lab 03 - Week 8: Nested loops
 * Name: Kennedy Musyoka Kyalo
 * Reg: ENB211-0029/2025
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 2;

    int rows, cols;

    /* Reject dimensions outside the allowed range of 1 to 9. */
    if (scanf("%d%d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    int sum = 0;

    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++) {
            /* Calculate each cell and add it to the running total. */
            int value = row * column + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
