/*
 * Matrix Calculator - Step 3: Matrix Multiplication
 *
 * Two matrices can be multiplied only when the number of
 * columns in the first matrix equals the number of rows in
 * the second matrix.
 *
 * Example: a 2x3 matrix multiplied by a 3x2 matrix gives a
 * 2x2 result. Each result cell is found by multiplying a row
 * of the first matrix with a column of the second matrix and
 * adding those products together.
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
    int first[MAX_ROWS][MAX_COLS] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    int second[MAX_ROWS][MAX_COLS] = {
        {7, 8},
        {9, 10},
        {11, 12}
    };
    int result[MAX_ROWS][MAX_COLS] = {{0}};

    int firstRows = 2;
    int firstCols = 3;
    int secondRows = 3;
    int secondCols = 2;

    if (firstCols != secondRows) {
        printf("These matrices cannot be multiplied.\n");
        return 1;
    }

    for (int i = 0; i < firstRows; i++) {
        for (int j = 0; j < secondCols; j++) {
            result[i][j] = 0;
            for (int k = 0; k < firstCols; k++) {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }

    printf("First matrix (%d x %d):\n", firstRows, firstCols);
    printMatrix(firstRows, firstCols, first);

    printf("\nSecond matrix (%d x %d):\n", secondRows, secondCols);
    printMatrix(secondRows, secondCols, second);

    printf("\nResult (%d x %d):\n", firstRows, secondCols);
    printMatrix(firstRows, secondCols, result);

    return 0;
}
