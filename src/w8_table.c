/*
 * Lab 03 - Week 8: Nested loops
 * Name:SHARON WANJIRU
 * Reg: ENB211-0016/2024
 */
#include <stdio.h>

#include <stdio.h>

#define GRID_K 2
int main(void)
{
    int rows, cols;

    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    int total_sum = 0;

    for (int r = 1; r <= rows; r++) {
        printf("Row %d: ", r);

        for (int c = 1; c <= cols; c++) {
            int cell_value = (r * c) + GRID_K;
            printf("%d ", cell_value);
            total_sum += cell_value;
        }
        printf("\n");
    }
    printf("Sum: %d\n", total_sum);

    return 0;
}

