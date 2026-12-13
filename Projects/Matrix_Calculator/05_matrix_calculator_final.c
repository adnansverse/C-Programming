/*
 * Matrix Calculator - Step 5: Menu-Driven Final Program
 *
 * This final program combines all the operations from the
 * previous steps into one menu-driven calculator:
 *
 *   1. Display both matrices
 *   2. Add two matrices
 *   3. Subtract two matrices
 *   4. Multiply two matrices
 *   5. Transpose of the first matrix
 *   0. Exit
 *
 * The user first enters the size and elements of two matrices,
 * then chooses operations from the menu using switch-case.
 * Addition and subtraction need matrices of the same size.
 * Multiplication needs the columns of the first matrix to
 * match the rows of the second matrix.
 */

#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

void inputMatrix(char name, int rows, int cols,
                 int matrix[MAX_ROWS][MAX_COLS])
{
    printf("Enter elements of matrix %c (%d x %d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%c[%d][%d] = ", name, i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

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
    int a[MAX_ROWS][MAX_COLS] = {{0}};
    int b[MAX_ROWS][MAX_COLS] = {{0}};
    int result[MAX_ROWS][MAX_COLS] = {{0}};
    int rowsA, colsA, rowsB, colsB;
    int choice;

    printf("=== Matrix Calculator ===\n\n");

    printf("Enter rows and columns of matrix A: ");
    scanf("%d %d", &rowsA, &colsA);
    printf("Enter rows and columns of matrix B: ");
    scanf("%d %d", &rowsB, &colsB);

    if (rowsA < 1 || rowsA > MAX_ROWS || colsA < 1 || colsA > MAX_COLS ||
        rowsB < 1 || rowsB > MAX_ROWS || colsB < 1 || colsB > MAX_COLS) {
        printf("Size must be between 1 and %d.\n", MAX_ROWS);
        return 1;
    }

    inputMatrix('A', rowsA, colsA, a);
    inputMatrix('B', rowsB, colsB, b);

    do {
        printf("\n--- Menu ---\n");
        printf("1. Display both matrices\n");
        printf("2. Add (A + B)\n");
        printf("3. Subtract (A - B)\n");
        printf("4. Multiply (A x B)\n");
        printf("5. Transpose of A\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nMatrix A (%d x %d):\n", rowsA, colsA);
                printMatrix(rowsA, colsA, a);
                printf("\nMatrix B (%d x %d):\n", rowsB, colsB);
                printMatrix(rowsB, colsB, b);
                break;

            case 2:
            case 3:
                if (rowsA != rowsB || colsA != colsB) {
                    printf("\nAddition/subtraction needs matrices "
                           "of the same size.\n");
                    break;
                }
                for (int i = 0; i < rowsA; i++) {
                    for (int j = 0; j < colsA; j++) {
                        result[i][j] = (choice == 2)
                            ? a[i][j] + b[i][j]
                            : a[i][j] - b[i][j];
                    }
                }
                printf("\nResult (%d x %d):\n", rowsA, colsA);
                printMatrix(rowsA, colsA, result);
                break;

            case 4:
                if (colsA != rowsB) {
                    printf("\nMultiplication needs columns of A to "
                           "match rows of B.\n");
                    break;
                }
                for (int i = 0; i < rowsA; i++) {
                    for (int j = 0; j < colsB; j++) {
                        result[i][j] = 0;
                        for (int k = 0; k < colsA; k++) {
                            result[i][j] += a[i][k] * b[k][j];
                        }
                    }
                }
                printf("\nResult (%d x %d):\n", rowsA, colsB);
                printMatrix(rowsA, colsB, result);
                break;

            case 5:
                for (int i = 0; i < rowsA; i++) {
                    for (int j = 0; j < colsA; j++) {
                        result[j][i] = a[i][j];
                    }
                }
                printf("\nTranspose of A (%d x %d):\n", colsA, rowsA);
                printMatrix(colsA, rowsA, result);
                break;

            case 0:
                printf("\nGoodbye!\n");
                break;

            default:
                printf("\nInvalid choice. Please try again.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}
