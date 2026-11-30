/*
 * Problem 13: Print All Prime Numbers from 1 to N
 * -----------------------------------------------
 * Question:
 * Write a C program that prints every prime number between 1 and N.
 * This uses a nested loop: the outer loop picks a number, the inner
 * loop checks whether that number is prime.
 *
 * Example:
 *   Input: 20
 *   Output: 2 3 5 7 11 13 17 19
 */

#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Check every number from 2 to n
    for (int num = 2; num <= n; num++) {
        int isPrime = 1;

        // Check if num is divisible by any smaller number
        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}
