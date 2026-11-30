/*
 * Problem 15: Star Triangle Pattern
 * ---------------------------------
 * Question:
 * Write a C program that prints a right-triangle star pattern
 * using nested loops. The user gives the number of rows.
 *
 * Example:
 *   Input: 5
 *   Output:
 *     *
 *     * *
 *     * * *
 *     * * * *
 *     * * * * *
 */

#include <stdio.h>

int main() {
    int rows;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    // Outer loop controls the rows
    for (int i = 1; i <= rows; i++) {
        // Inner loop prints i stars in this row
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");  // move to the next line after each row
    }

    return 0;
}
