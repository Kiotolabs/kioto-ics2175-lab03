/*
 * Lab 03 - Week 8: Nested loops
 * Name: Mwaniki Jonathan Maritawa
 * Reg: ENB211-0031/2025
 */
#include <stdio.h>

#define GRID_K 2

/* Input (one per line): rows, cols. Both must be 1..9, else print
 *   Error: invalid size
 * Otherwise print one line per row:   Row 1: v v v ...
 * where the cell in row r, column c is  r * c + GRID_K  (your personal GRID_K),
 * then a final line   Sum: <total of every cell> */
int main(void)
{
    int rows, cols;
//Read the number of table rows from input
    if (scanf("%d %d", &rows, &cols) !=2||
        rows < 1 || rows > 9 || cols < 1 || cols > 9){
                printf("Error: invalid size\n");
    return 1;
        }
//Generate and print each rowof the table
        long sum = 0;
        for (int i =1; i <= rows; i++){
                printf("Row %d:", i);
        for (int j =1; j <= cols; j++){
                int cell = i * j + GRID_K;
        sum += cell;
        printf(" %d", cell);
        }
        printf("\n");
        }
        printf("Sum: %ld\n", sum);

    return 0;
}
