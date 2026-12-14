/*
 * Lab 03 - Week 8: Nested loops
 * Name: Felistas wanjira
 * Reg: ENB211-0008/2025
 */
#include <stdio.h>

/* Input (one per line): rows, cols. Both must be 1..9, else print
 *   Error: invalid size
 * Otherwise print one line per row:   Row 1: v v v ...
 * where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
 * then a final line   Sum: <total of every cell> */
int main(void)
{
    const int GRID_K = 8;
    int rows, cols;

    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 0;
    }

    int total = 0;
    for (int r = 1; r <= rows; r++) {
        printf("Row %d:", r);
        for (int c = 1; c <= cols; c++) {
            int value = r * c + GRID_K;
            printf(" %d", value);
            total += value;
        }
        printf("\n");
    }
    printf("Sum: %d\n", total);
    return 0;
}
