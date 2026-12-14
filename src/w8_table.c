/*
 * Lab 03 - Week 8: Nested loops
 * Name: Markton Nyabuga
 * Reg: ENB211-0063/2025
 */
#include <stdio.h>

#define GRID_K 3

int main(void)
{
    int rows, cols;

    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    long long total_sum = 0;

    for (int r = 1; r <= rows; r++) {
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {
            int val = r * c + GRID_K;
            printf(" %d", val);
            total_sum += val;
        }
        printf("\n");
    }

    printf("Sum: %lld\n", total_sum);

    return 0;
}
