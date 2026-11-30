/*
 * Problem 6: Print Numbers from 1 to N
 * ------------------------------------
 * Question:
 * Write a C program that takes a number N and prints all numbers
 * from 1 to N using a for loop.
 *
 * Example:
 *   Input: 5
 *   Output: 1 2 3 4 5
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // The loop runs from 1 up to n, one step at a time
    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
