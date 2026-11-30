/*
 * Problem 12: Check Prime Number
 * ------------------------------
 * Question:
 * Write a C program to check whether a number is prime or not.
 * A prime number is only divisible by 1 and itself
 * (examples: 2, 3, 5, 7, 11, 13).
 *
 * Example:
 *   Input: 7
 *   Output: 7 is a prime number
 *
 *   Input: 10
 *   Output: 10 is not a prime number
 */

#include <stdio.h>

int main() {
    int n;
    int isPrime = 1;  // first we guess it is prime

    printf("Enter a number: ");
    scanf("%d", &n);

    // Numbers less than 2 are not prime
    if (n < 2) {
        isPrime = 0;
    }

    // Try dividing n by every number from 2 to n-1
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            isPrime = 0;  // found a divisor, so not prime
            break;        // no need to check more
        }
    }

    if (isPrime == 1) {
        printf("%d is a prime number\n", n);
    } else {
        printf("%d is not a prime number\n", n);
    }

    return 0;
}
