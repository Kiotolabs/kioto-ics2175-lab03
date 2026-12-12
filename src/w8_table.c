/*
 * Lab 03 - Week 8: Nested loops
 * Name: <PHILIP ONYANGO>
 * Reg: <ENB211-0048/2025>
 */
#include <stdio.h>

/* Input (one per line): rows, cols. Both must be 1..9, else print
 *   Error: invalid size
 * Otherwise print one line per row:   Row 1: v v v ...
 * where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
 * then a final line   Sum: <total of every cell> */

 #define GRID_K 9

int main(void)
{
     int rows, cols, row, col, cell, sum = 0;

    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9)
    {
        printf("Error: invalid size\n");
        return 1;
    }

    for (row = 1; row <= rows; row++) {        /* outer loop: rows */
        printf("Row %d:", row);
        for (col = 1; col <= cols; col++) {    /* inner loop: columns */
            cell = row * col + GRID_K;
            sum += cell;
            printf(" %d", cell);
        }
        printf("\n");
    }
    printf("Sum: %d\n", sum);

    return 0;
}
