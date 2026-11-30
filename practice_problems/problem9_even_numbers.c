/*
 * Problem 9: Print Even Numbers from 1 to N
 * -----------------------------------------
 * Question:
 * Write a C program that prints all even numbers between 1 and N.
 * A number is even if it is divisible by 2 (number % 2 == 0).
 *
 * Example:
 *   Input: 10
 *   Output: 2 4 6 8 10
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        // If the remainder after dividing by 2 is 0, it is even
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
