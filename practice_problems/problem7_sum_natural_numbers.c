/*
 * Problem 7: Sum of First N Natural Numbers
 * -----------------------------------------
 * Question:
 * Write a C program to find the sum of the first N natural numbers.
 * Example: 1 + 2 + 3 + 4 + 5 = 15
 *
 * Example:
 *   Input: 5
 *   Output: Sum = 15
 */

#include <stdio.h>

int main() {
    int n;
    int sum = 0;   // sum starts from 0

    printf("Enter a number: ");
    scanf("%d", &n);

    // Add every number from 1 to n into sum
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);

    return 0;
}
