/*
 * Problem 8: Multiplication Table
 * -------------------------------
 * Question:
 * Write a C program that prints the multiplication table of a
 * given number, from 1 to 10.
 *
 * Example:
 *   Input: 5
 *   Output:
 *     5 x 1 = 5
 *     5 x 2 = 10
 *     ...
 *     5 x 10 = 50
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Multiply n with 1, 2, 3, ... 10 one by one
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
