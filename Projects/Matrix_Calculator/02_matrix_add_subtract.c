/*
Project: Matrix Calculator
Step 2: Add two matrices and subtract two matrices.

Concepts used: 2D arrays, nested loops, scanf, printf, functions

Note: Two matrices can be added or subtracted only when they have
the same number of rows and the same number of columns. Each result
element is simply the sum (or difference) of the two elements that
sit in the same position:
    sum[i][j]        = a[i][j] + b[i][j]
    difference[i][j] = a[i][j] - b[i][j]
*/

#include <stdio.h>

// Read one matrix of size rows x cols from the user.
void readMatrix(int matrix[10][10], int rows, int cols, char name) {
    printf("Enter the elements of Matrix %c:\n", name);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%c[%d][%d] = ", name, i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Display a matrix in a neat grid.
void displayMatrix(int matrix[10][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows, cols;
    int a[10][10], b[10][10];
    int sum[10][10], difference[10][10];

    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);

    // Both matrices must have the same size for add/subtract.
    readMatrix(a, rows, cols, 'A');
    readMatrix(b, rows, cols, 'B');

    // Add and subtract element by element.
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            difference[i][j] = a[i][j] - b[i][j];
        }
    }

    printf("\nMatrix A:\n");
    displayMatrix(a, rows, cols);

    printf("\nMatrix B:\n");
    displayMatrix(b, rows, cols);

    printf("\nA + B (Sum):\n");
    displayMatrix(sum, rows, cols);

    printf("\nA - B (Difference):\n");
    displayMatrix(difference, rows, cols);

    return 0;
}
