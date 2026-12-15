/*
 * Lab 03 - Week 8: Nested loops
 * Name: Michael Mutemi Mbuvi
 * Reg: Enb211-0007/2019
 */
#include <stdio.h>

const int GRID_K = 9;

int main(void)
{
    int rows;
    int cols;

    /* Read rows and columns */
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 0;
    }

    /* Validate that both rows and cols are in 1..9 */
    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    int total_sum = 0;

    /* Print each row using nested loops and accumulate total sum */
    for (int i = 1; i <= rows; i++) {
        printf("Row %d:", i);
        for (int j = 1; j <= cols; j++) {
            int cell_val = i * j + GRID_K;
            printf(" %d", cell_val);
            total_sum += cell_val;
        }
        printf("\n");
    }

    printf("Sum: %d\n", total_sum);

    return 0;
}