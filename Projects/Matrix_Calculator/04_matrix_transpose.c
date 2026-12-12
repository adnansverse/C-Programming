/*
 * Matrix Calculator - Step 4: Transpose of a Matrix
 *
 * The transpose of a matrix is found by swapping its rows
 * and columns. The element at row i, column j moves to
 * row j, column i.
 *
 * Example: a 2x3 matrix becomes a 3x2 matrix after transpose.
 *
 *   1   2   3          1   4
 *   4   5   6    ->    2   5
 *                      3   6
 */

#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

void printMatrix(int rows, int cols, int matrix[MAX_ROWS][MAX_COLS])
{
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

int main(void)
{
    int matrix[MAX_ROWS][MAX_COLS] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int transpose[MAX_ROWS][MAX_COLS] = {{0}};

    int rows = 2;
    int cols = 3;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("Original matrix (%d x %d):\n", rows, cols);
    printMatrix(rows, cols, matrix);

    printf("\nTranspose (%d x %d):\n", cols, rows);
    printMatrix(cols, rows, transpose);

    return 0;
}
