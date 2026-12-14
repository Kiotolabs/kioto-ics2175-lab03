/*
 * Lab 03 - Week 8: Nested loops
 * Name: Abram Karuki
 * Reg: ENB211-0012/20245
 */
#include <stdio.h>

#define GRID_K 8

int main(void)
{
    int rows;
    int cols;

    /* Read and validate grid dimensions (1..9) */
    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1 ||
        rows < 1 || rows > 9 ||
        cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Print grid rows and accumulate total sum */
    int total_sum = 0;
    for (int i = 1; i <= rows; i++) {
        printf("Row %d:", i);
        for (int j = 1; j <= cols; j++) {
            int cell = i * j + GRID_K;
            printf(" %d", cell);
            total_sum += cell;
        }
        printf("\n");
    }

    printf("Sum: %d\n", total_sum);

    return 0;
}
