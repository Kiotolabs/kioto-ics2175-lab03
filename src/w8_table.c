/*
 * Lab 03 - Week 8: Nested loops
 * Name: NDEGE NELLY NJERI
 * Reg: ENB211-0010/2025
 */
#include <stdio.h>

/* Personal Week 8 constant */
#define GRID_K 9

/* Input (one per line): rows, cols. Both must be 1..9, else print
 *   Error: invalid size
 * Otherwise print one line per row:   Row 1: v v v ...
 * where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
 * then a final line   Sum: <total of every cell> */
int main(void)
{
    int rows = 0;
    int cols = 0;

    if (scanf("%d", &rows) != 1 || scanf("%d", &cols) != 1) {
        printf("Error: invalid size\n");
        return 0;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    long long total_sum = 0;

    for (int r = 1; r <= rows; r++) {
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {
            int cell = r * c + GRID_K;
            printf(" %d", cell);
            total_sum += cell;
        }
        printf("\n");
    }

    printf("Sum: %lld\n", total_sum);

    return 0;
}
