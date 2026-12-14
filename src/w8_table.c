/*
 * Lab 03 - Week 8: Nested loops
 * Name: Fred Emanuel Otieno
 * Reg: ENB211-0058/2025
 */
#include <stdio.h>
/* Nested loops calculate every row and column cell. */
/* Add each calculated cell to the overall sum. */

int main(void)
{
    const int GRID_K = 4;
    int rows_count, columns_count;

    if (scanf("%d %d", &rows_count, &columns_count) != 2 ||
        rows_count < 1 || rows_count > 9 || columns_count < 1 || columns_count > 9) {
        printf("Error: invalid size\n");
        return 1;
    }

    int sum = 0;

    for (int row_index = 1; row_index <= rows_count; row_index++) {
        printf("Row %d:", row_index);

        for (int column_index = 1; column_index <= columns_count; column_index++) {
            int value = row_index * column_index + GRID_K;
            printf(" %d", value);
            sum += value;
        }

        printf("\n");
    }

    printf("Sum: %d\n", sum);

    return 0;
}
