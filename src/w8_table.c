
/*
 * Lab 03 - Week 8: Nested loops
 * Name: Lawrence Gitonga
 * Reg: ENB211-0011/2024
 */

#include <stdio.h>

/* Personal grid constant generated for this student. */
#define GRID_K 8

int main(void)
{
    int rows;
    int cols;
    int sum = 0;

    /* Read and validate the requested table dimensions. */
    if (scanf("%d", &rows) != 1 ||
        scanf("%d", &cols) != 1) {
        printf("Error: invalid size\n");
        return 1;
    }

    if (rows < 1 || rows > 9 || cols < 1 || cols > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    /* Generate each row and calculate the grand total. */
    for (int row_index = 1; row_index <= rows; row_index++) {
        printf("Row %d:", row_index);

        for (int column_index = 1;
             column_index <= cols;
             column_index++) {
            const int cell_value =
                row_index * column_index + GRID_K;

            printf(" %d", cell_value);
            sum += cell_value;
        }

        putchar('\n');
    }

    /* Display the sum of all generated table cells. */
    printf("Sum: %d\n", sum);

    return 0;
}
