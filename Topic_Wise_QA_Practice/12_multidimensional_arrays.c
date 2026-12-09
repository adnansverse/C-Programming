/*
Topic: Multidimensional Arrays
Topic-Wise Question & Solution - Day 12

Q1: Write a C program that stores the marks of 3 students in 3 subjects
    in a 2D array, prints the marks as a table, and finds the total
    marks of each student.
Q2: Write a C program that adds two 2x2 matrices and prints the
    resulting matrix.
Q3: Write a C program that finds the transpose of a 3x2 matrix and
    prints both the original matrix and its transpose.

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int marks[3][3] = {
        {85, 90, 78},
        {72, 88, 95},
        {91, 84, 80}
    };

    printf("Marks table (3 students, 3 subjects):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", marks[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for (int i = 0; i < 3; i++) {
        int total = 0;
        for (int j = 0; j < 3; j++) {
            total += marks[i][j];
        }
        printf("Total marks of student %d: %d\n", i + 1, total);
    }
    printf("\n");

    // Answer to Q2
    int a[2][2] = {
        {4, 7},
        {2, 6}
    };
    int b[2][2] = {
        {3, 5},
        {8, 1}
    };
    int sum[2][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of the two 2x2 matrices:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // Answer to Q3
    int matrix[3][2] = {
        {1, 4},
        {2, 5},
        {3, 6}
    };
    int transpose[2][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("Original 3x2 matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("Transpose (2x3 matrix):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
