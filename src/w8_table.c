/*
 * Lab 03 - Week 8: Nested loops
 * Name: Patricia Ndiragu
 * Reg: ENB211-0045/2025
 */
#include <stdio.h>

int main(void)
{
    const int GRID_K = 6;
    int rows;
    int cols;
    int sum = 0;

    /* Validate dimensions before starting the nested loops. */
    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Each cell combines its row, column, and personal grid constant. */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);

        for (int column = 1; column <= cols; column++) {
            int value = row * column + GRID_K;

            printf(" %d", value);
            sum += value;
        }

        putchar('\n');
    }

    printf("Sum: %d\n", sum);

    return 0;
}
