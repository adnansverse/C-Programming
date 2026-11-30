/*
 * Problem 14: Power of a Number
 * -----------------------------
 * Question:
 * Write a C program to calculate base^exponent (base to the power
 * exponent) using a loop. Do not use pow() from math.h.
 * Example: 2^5 = 2 * 2 * 2 * 2 * 2 = 32
 *
 * Example:
 *   Input: base = 2, exponent = 5
 *   Output: 32
 */

#include <stdio.h>

int main() {
    int base, exponent;
    long long result = 1;  // multiplying starts from 1

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exponent);

    // Multiply base with result, exponent times
    for (int i = 1; i <= exponent; i++) {
        result = result * base;
    }

    printf("Result = %lld\n", result);

    return 0;
}
