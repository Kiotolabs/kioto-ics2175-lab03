/*
- Lab 03 - Week 8: Nested loops
- Name: BENEDICT MBATI
- Reg: ENB/211/0056/2025
 */
#include <stdio.h>

/* Input (one per line): rows, cols. Both must be 1..9, else print
-   Error: invalid size
- Otherwise print one line per row:   Row 1: v v v ...
- where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
- then a final line   Sum: <total of every cell> */

int main(void) {
    /* Personal constant for w8_table */
    const int GRID_K = 4;

    int rows, cols;

    /* Validate grid dimensions */
    if (scanf("%d %d", &rows, &cols) != 2 ||
        rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    int sum = 0;

    /* Build each row and accumulate total cell sum */
    for (int row = 1; row <= rows; row++) {
        printf("Row %d:", row);
        for (int col = 1; col <= cols; col++) {
            int cell = row * col + GRID_K;
            printf(" %d", cell);
            sum += cell;
        }
        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
