/*
Name: Malumbe Stanley Akoolo
Reg: ENB211-0148/2025
Week 8: Nested Loops
*/

#include <stdio.h>

#define GRID_K 9

int main(void)
{
    int rows;
    int columns;
    int row;
    int col;
    int cell;
    int sum = 0;

    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &columns) != 1) {
        printf("Error: invalid size\n");
        return 1;
    }

    if (rows < 1 || rows > 9 ||
        columns < 1 || columns > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    for (row = 1; row <= rows; row++) {

        printf("Row %d:", row);

        for (col = 1; col <= columns; col++) {

            cell = (row * col) + GRID_K;

            printf(" %d", cell);

            sum += cell;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
